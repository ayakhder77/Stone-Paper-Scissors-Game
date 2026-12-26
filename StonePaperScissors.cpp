#include<iostream>
#include<cstdlib>
#include <windows.h>
using namespace std;
enum enchoice
{
	stone=1,paper=2,scissors=3
};
int readNumberOfRounds()
{
	int rounds;
	do
	{
		cout << "\nplease enter number of rounds from1 to 10: \n";
		cin >> rounds;
		return rounds;
	} while (rounds < 1 && rounds>100);
}
int readPlayerChoice()
{
	int choice;
	cin >> choice;
	return choice;
}
void printHeader(int numOfRound)
	{
	cout << "\n\n\t\t\tRound " << numOfRound << "  starts\n";
	cout << "\n";
	cout << "\n-----------------Round " << numOfRound << "-----------------\n\n";
	}

string convertChoice(int choice)
{
	switch (choice)
	{
	case 1:
		return "stone";
		break;
	case 2:
		return "paper";
		break;
	case 3:
		return "scissors";
		break;
 }
}
string printPlayerChoice(int playerChoice)
{
	cout << "Player1 Choice: "<< convertChoice (playerChoice);
	cout << "\n";
	return  convertChoice(playerChoice);
}
int generateRandom()
{
	int random = rand() % (3 - 1 + 1) + 1;
	return random;
}
string printComputerChoice(int random)
{
	cout << "Computer Choice: " << convertChoice(random);
	cout << "\n";
	return convertChoice(random);
}
string foundWinner(string playerChoice, string computerChoice,int arr[3])
{

	if (playerChoice == "paper" && computerChoice == "stone")
	{
		system("color 2F");
		arr[0]++;
		return "Round Winner : [Player1] \n____________________________________________________\n\n";
	}

	else if (playerChoice == "paper" && computerChoice == "scissors")
	{
		system("color 4F");
		Beep(1000, 500);
		arr[1]++;
		return"Round Winer : [Computer] \n____________________________________________________\n\n";
	}

	else if (playerChoice == "stone" && computerChoice == "scissors")
	{
		system("color 2F");
		arr[0]++;
		return "Round Winner : [Player1] \n____________________________________________________\n\n";
	}

	else if (playerChoice == "stone" && computerChoice == "paper")
	{
		system("color 4F");
		Beep(1000, 500);
		arr[1]++;
		return "Round Winner : [Computer] \n____________________________________________________\n\n";
	}

	if (playerChoice == "scissors" && computerChoice == "stone")
	{
		system("color 4F");
		arr[1]++;
		return "Round Winner : [Computer] \n____________________________________________________\n\n";
	}

	if (playerChoice == "scissors" && computerChoice == "paper")
	{
		arr[0]++;
		system("color 2F");
		return "Round Winner : [Player1] \n____________________________________________________\n\n";
	}

	else
	{
		arr[2]++;
		system("color 6F");
		return "Round Winner : NO WINNER\n____________________________________________________\n\n";
	}
}
string MaxWinTimes(int arr[3])
{
	int max = -1;
	int maxI = 0;
	for (int i = 0;i < 3;i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
			maxI = i;
		}
	}
	if(arr[0]==arr[1])
		return "No Winner";
	else if (maxI == 0)
		return "player1";
	else if (maxI == 1)
		return "computer";
}
void printFinalResult(int arr[3],int rounds)
{
	cout << "\t\t\t\tGame Rounds            : " << rounds<<"\n";
	cout << "\t\t\t\tPlayer1 won times      : " << arr[0] << "\n";
	cout << "\t\t\t\tComputer won times     : " << arr[1] << "\n";
	cout << "\t\t\t\tDraw times             : " << arr[2] << "\n";
	cout << "\t\t\t\tFinal Winner           : " << MaxWinTimes(arr)<<"\n";
	cout << "\t\t\t\t____________________________________________________\n";

}
void printEndHeader()
{
	cout << "\t\t\t____________________________________________________\n";
	cout << "\t\t\t____________________________________________________\n\n";
	cout << "              \t\t\t\tG A M E   O V E R\n";
	cout << "\t\t\t____________________________________________________\n";
	cout << "\t\t\t____________________________________________________\n";
	cout << "___________________________________       [GAME RESULTS]      ____________________________________\n\n";
}
void ResetScreen()
{
	system("cls");
	system("color 0F");
}
void StartGame()
{
	int arr[3] = { 0 };
	int rounds = readNumberOfRounds();
	for (int i = 1;i <= rounds;i++)
	{
		cout << "Your Choice: [1]: stone , [2]: paper , [3]:scissors? ";
		int playerChoice = readPlayerChoice();
		printHeader(i);
	string playerChoice1=	printPlayerChoice(playerChoice);
	 string computerChoicce=	printComputerChoice(generateRandom());
	 cout << foundWinner(playerChoice1, computerChoicce,arr);

	}
	printEndHeader();
	printFinalResult(arr,rounds);
	cout << "Do you want to play again : Y | N: ";
	char openian;
	cin >> openian;
	if (openian == 'Y' || openian == 'y')
	{
		ResetScreen();
		StartGame();
	}
	else
		return;

}
int main()
{
	srand((unsigned)time(NULL));
	StartGame();

}