#include <iostream>
using namespace std;

enum enChoice { Stone = 1, Paper = 2, Scissor = 3 };
enum enWinner { Player1 = 1, Computer = 2, Draw = 3 };

struct stRoundInfo
{
	short RoundNumber = 0;
	enChoice Player1Choice;
	enChoice ComputerChoice;
	enWinner Winner;
	string WinnerName = "";
};
struct stGameResults
{
	short RoundGame = 0;
	short Player1WinTimes = 0;
	short ComputerWinTimes = 0;
	short DrawTimes = 0;
	enWinner WinnerGame;
	string WinnerName = "";
}; 
void RestScreen()
{
	system("cls");
	system("color 0F");
}
string Tebs(short Space)
{
	string t = "";

	for (short i = 1; i <= Space; i++)
	{
		t += "\t";
		cout << t;
	}
	return t;
}
void GameOverReslts(stGameResults GameResults)
{
	cout << Tebs(2) << "_________________ [ G A M E   R E S U L T S ] ____________________" << endl;
	cout << Tebs(2) << "Game Results : " << GameResults.RoundGame << endl;
	cout << Tebs(2) << "Player1 Win Times : " << GameResults.Player1WinTimes << endl;
	cout << Tebs(2) << "Computer Win Times : " << GameResults.ComputerWinTimes << endl;
	cout << Tebs(2) << "Draw Times : " << GameResults.DrawTimes << endl;
	cout << Tebs(2) << "Finnal Winner : " << GameResults.WinnerName << endl;
	cout << Tebs(2) << "__________________________________________________________________" << endl << endl;
}
void GameOver()
{
	cout << Tebs(2) << "__________________________________________________________________" << endl << endl;
	cout << Tebs(2) << "                   +++ G A M E   O V E R +++ " << endl;
	cout << Tebs(2) << "__________________________________________________________________" << endl << endl;
}
enWinner WinnerGame(short Player1, short Computer)
{
	if (Player1 > Computer)
		return enWinner::Player1;
	else if (Player1 < Computer)
		return enWinner::Computer;
	else
		return enWinner::Draw;
}
string WinnerName(enWinner Winner)
{
	string WinnerName[3] = { "Player1" , "Computer" , "No Winner" };
	return WinnerName[Winner - 1];
}

stGameResults FillGameResults(short HowManyRound , short CountPlayer1 , short CountComputer , short CountDraw)
{
	stGameResults GameResults;

	GameResults.RoundGame = HowManyRound;
	GameResults.Player1WinTimes = CountPlayer1;
	GameResults.ComputerWinTimes = CountComputer;
	GameResults.DrawTimes = CountDraw;
	GameResults.WinnerGame = WinnerGame(CountPlayer1,CountComputer);
	GameResults.WinnerName = WinnerName(GameResults.WinnerGame);

	return GameResults;
}
void ScrrenColor(enWinner Winner)
{
	switch (Winner)
	{
	case enWinner::Player1:
		system("color 2F");
		break;
	case Computer:	
		cout << "\a";
		system("color 4F");
		break;

	default:
		system("color 6F");
		break;
	}
}
string  ChoiceName(enChoice Choice)
{
	string ChoiceName[3] = { "Stone" , "Paper" , "Scissor" };
	return ChoiceName[Choice - 1];
}
void PrintRoundResults(stRoundInfo Info)
{
	cout << "\n ________ Round[" << Info.RoundNumber << "]________" << endl;
	cout << " Player 1 Choice : " << ChoiceName(Info.Player1Choice) << endl;
	cout << " Computer Choice : " << ChoiceName(Info.ComputerChoice) << endl;
	cout << " Round Winner : " << Info.WinnerName << endl;
	cout << " _________________________" << endl;
	ScrrenColor(Info.Winner);
}
enWinner WinnerTheRound(stRoundInfo Info)
{
	if (Info.Player1Choice == Info.ComputerChoice)
	{
		return enWinner::Draw;
	}
	switch (Info.Player1Choice)
	{
	case enChoice::Stone:
		if (Info.ComputerChoice == enChoice::Paper)
		{
			return enWinner::Computer;
		}
		break;
	case enChoice::Paper:
		if (Info.ComputerChoice == enChoice::Scissor)
		{
			return enWinner::Computer;
		}
		break;
	case enChoice::Scissor:
		if (Info.ComputerChoice == enChoice::Stone)
		{
			return enWinner::Computer;
		}
		break;
	}
	return enWinner::Player1;
}

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
enChoice GetComputerChoice()
{
	return (enChoice)RandomNumber(1, 3);
}
enChoice ReadPlayer1Choice()
{
	short Choice = 0;

	do
	{
		cout << "\n You Choice : [1] Stone , [2] Paper , [3] Sicssor ? ", cin >> Choice;
	} while (Choice < 1 || Choice > 3);
	return (enChoice)Choice;
}
short ReadHowManyRound()
{
	short Round = 0;

	do
	{
		cout << "\n Please How Many Round 1 to 10 ? ", cin >> Round;
	} while (Round < 1 || Round > 10);
	return Round;
}
stGameResults PlayerGame(short HowManyRound)
{
	stRoundInfo Info;
	short CounrPlayer1 = 0, CountComputer = 0, CountDraw = 0;

	for (short RoundGame = 1; RoundGame <= HowManyRound; RoundGame++)
	{
		cout << "\n Round [" << RoundGame << "] Bigens : " << endl;

		Info.RoundNumber = RoundGame;
		Info.Player1Choice = ReadPlayer1Choice();
		Info.ComputerChoice = GetComputerChoice();
		Info.Winner = WinnerTheRound(Info);
		Info.WinnerName = WinnerName(Info.Winner);

		PrintRoundResults(Info);

		if (Info.Winner == enWinner::Player1)
			CounrPlayer1++;
		else if (Info.Winner == enWinner::Computer)
			CountComputer++;
		else
			CountDraw++;
	}
	return FillGameResults(HowManyRound, CounrPlayer1, CountComputer, CountDraw);
}
void StarGame()
{
	char Play = 'Y';

	do
	{
		RestScreen();
		stGameResults GameResults = PlayerGame(ReadHowManyRound());
		GameOver();
		GameOverReslts(GameResults);

		cout << Tebs(2) << "Do you want to play again ? Y/N ? ", cin >> Play;
	} while (Play == 'y' || Play == 'Y');
}
int main()
{
	srand((unsigned)time(NULL));
	StarGame();
	system("pause > 0");
}