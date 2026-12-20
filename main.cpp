
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


// Define the available game choices.
enum enGameChoice
{
    Rock = 1,
    Paper = 2,
    Scissors = 3
};


// Define the possible round and game winners.
enum enWinner
{
    Player,
    Computer,
    Draw
};


// Store the result of a single round.
struct stRoundResult
{
    int roundNumber = 0;
    enGameChoice playerChoice = enGameChoice::Rock;
    enGameChoice computerChoice = enGameChoice::Rock;
    enWinner winner = enWinner::Draw;
};


// Store the final game statistics.
struct stGameResults
{
    int roundsPlayed = 0;
    int playerWins = 0;
    int computerWins = 0;
    int draws = 0;
    enWinner winner = enWinner::Draw;
};


// Read and validate the number of rounds.
int ReadNumberOfRounds()
{
    int numberOfRounds = 0;

    do
    {
        cout << "How many rounds do you want to play? [1-10]: ";
        cin >> numberOfRounds;

    } while (numberOfRounds < 1 || numberOfRounds > 10);

    return numberOfRounds;
}


// Generate a random number within a specified range.
int GenerateRandomNumber(int minValue, int maxValue)
{
    return minValue + rand() % (maxValue - minValue + 1);
}


// Generate a random choice for the computer.
enGameChoice GenerateComputerChoice()
{
    return (enGameChoice)GenerateRandomNumber(1, 3);
}


// Read and validate the player's choice.
enGameChoice ReadPlayerChoice()
{
    string input;

    while (true)
    {
        cout << "\nChoose [1] Rock, [2] Paper or [3] Scissors: ";

        if (!(cin >> input))
            exit(0);

        if (input == "1")
            return enGameChoice::Rock;

        if (input == "2")
            return enGameChoice::Paper;

        if (input == "3")
            return enGameChoice::Scissors;

        cout << "Invalid choice. Please enter 1, 2 or 3.\n";
    }
}


// Determine the winner of a single round.
enWinner DetermineRoundWinner(enGameChoice playerChoice,
    enGameChoice computerChoice)
{
    // Check whether both choices are equal.
    if (playerChoice == computerChoice)
    {
        return enWinner::Draw;
    }

    // Check all possible player-winning combinations.
    if ((playerChoice == enGameChoice::Rock &&
        computerChoice == enGameChoice::Scissors) ||

        (playerChoice == enGameChoice::Paper &&
            computerChoice == enGameChoice::Rock) ||

        (playerChoice == enGameChoice::Scissors &&
            computerChoice == enGameChoice::Paper))
    {
        return enWinner::Player;
    }

    return enWinner::Computer;
}


// Determine the final winner based on the scores.
enWinner DetermineGameWinner(int playerWins, int computerWins)
{
    if (playerWins > computerWins)
    {
        return enWinner::Player;
    }

    if (computerWins > playerWins)
    {
        return enWinner::Computer;
    }

    return enWinner::Draw;
}


// Convert a game choice into its name.
string GetChoiceName(enGameChoice choice)
{
    switch (choice)
    {
    case enGameChoice::Rock:
        return "Rock";

    case enGameChoice::Paper:
        return "Paper";

    case enGameChoice::Scissors:
        return "Scissors";
    }

    return "Unknown";
}


// Convert a winner into its name.
string GetWinnerName(enWinner winner)
{
    switch (winner)
    {
    case enWinner::Player:
        return "Player";

    case enWinner::Computer:
        return "Computer";

    case enWinner::Draw:
        return "No winner (Draw)";
    }

    return "Unknown";
}


// Play a single round and return its result.
stRoundResult PlayRound(int roundNumber)
{
    cout << "\nRound [" << roundNumber << "] begins.\n";

    stRoundResult result;

    result.roundNumber = roundNumber;

    result.playerChoice = ReadPlayerChoice();

    result.computerChoice = GenerateComputerChoice();

    result.winner = DetermineRoundWinner(result.playerChoice, result.computerChoice);

    return result;
}


// Update the game statistics after each round.
void UpdateScore(stGameResults& results, enWinner roundWinner)
{
    results.roundsPlayed++;

    switch (roundWinner)
    {
    case enWinner::Player:
        results.playerWins++;
        break;

    case enWinner::Computer:
        results.computerWins++;
        break;

    case enWinner::Draw:
        results.draws++;
        break;
    }
}


// Display the result of a single round.
void PrintRoundResult(stRoundResult& result)
{
    cout << "\n\n";
    cout << "\t\t========================================\n";

    cout << "\t\t|               ROUND "
        << left << setw(17) << result.roundNumber << "|\n";

    cout << "\t\t========================================\n";

    cout << "\t\t| Player Choice   : "
        << left << setw(19)
        << GetChoiceName(result.playerChoice) << "|\n";

    cout << "\t\t| Computer Choice : "
        << left << setw(19)
        << GetChoiceName(result.computerChoice) << "|\n";

    cout << "\t\t----------------------------------------\n";

    cout << "\t\t| Round Winner    : "
        << left << setw(19)
        << GetWinnerName(result.winner) << "|\n";

    cout << "\t\t========================================\n";
    cout << right << "\n";
}


// Display the final game statistics.
void PrintGameResults(stGameResults& results)
{
    cout << "\n\n";
    cout << "\t\t========================================\n";
    cout << "\t\t|              GAME OVER               |\n";
    cout << "\t\t========================================\n";
    cout << "\t\t|             GAME RESULTS             |\n";
    cout << "\t\t----------------------------------------\n";

    cout << "\t\t| Rounds Played : "
        << left << setw(21) << results.roundsPlayed << "|\n";

    cout << "\t\t| Player Wins   : "
        << left << setw(21) << results.playerWins << "|\n";

    cout << "\t\t| Computer Wins : "
        << left << setw(21) << results.computerWins << "|\n";

    cout << "\t\t| Draws         : "
        << left << setw(21) << results.draws << "|\n";

    cout << "\t\t----------------------------------------\n";

    cout << "\t\t| Final Winner  : "
        << left << setw(21)
        << GetWinnerName(results.winner) << "|\n";

    cout << "\t\t========================================\n";
    cout << right << "\n";
}


// Play all rounds and return the final game results.
stGameResults PlayGame(int numberOfRounds)
{
    stGameResults results;

    for (int roundNumber = 1; roundNumber <= numberOfRounds; roundNumber++)
    {
        stRoundResult roundResult = PlayRound(roundNumber);

        UpdateScore(results, roundResult.winner);

        PrintRoundResult(roundResult);
    }

    results.winner = DetermineGameWinner(results.playerWins, results.computerWins);

    return results;
}


// Ask the player whether to play again.
bool AskToPlayAgain()
{
    string answer;

    cout << "\nDo you want to play again? (Y/N): ";
    cin >> answer;

    return answer == "Y" || answer == "y";
}


// Manage the game and replay process.
void StartGame()
{
    do
    {
        system("cls");

        int numberOfRounds = ReadNumberOfRounds();

        stGameResults results = PlayGame(numberOfRounds);

        PrintGameResults(results);

    } while (AskToPlayAgain());
}


// Main Function
int main()
{
    // Initialize the random number generator.
    srand((unsigned)time(NULL));

    StartGame();

    return 0;
}
