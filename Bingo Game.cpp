#include <iostream>
#include <string>
#include<ctime>
#include <fstream>
#include <cstdlib>

using namespace std;
void savescore(int score1, int score2)
{
	ofstream they;
	they.open("scores.txt");
	they << score1 << endl;
	they << score2 << endl;
	they.close();
}


void savetofile(int arr2[5][5])
{
	ofstream you;
	you.open("player2array.txt");
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			you << arr2[i][j] << endl;

		}
	}
	you.close();
}
void savetofile1(int arr1[5][5])
{
	ofstream you;
	you.open("player1array.txt");
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			you << arr1[i][j] << endl;

		}
	}
	you.close();
}
void playerdata(string name1, string name2, int id1, int id2, int toss,int gameid)
{
	ofstream me;
	me.open("playersdata.txt");
	me << name1 << endl;
	me << id1 << endl;
	me << name2 << endl;
	me << id2 << endl;
	me << toss << endl;
	me << gameid << endl;
	me.close();

}



bool win(int arr[5][5])
{
	int row = 0, col = 0;
	bool flag = 1;
	for (int i = 0; i < 5; i++)
	{
		flag = 1;
		for (int j = 0; j < 5; j++)
		{
			if (arr[i][j] != 0 && arr[i][j] != -1)
			{
				flag = 0;
			}
		}
		if (flag == 1)
			row++;
	}

	for (int i = 0; i < 5; i++)
	{
		flag = 1;
		for (int j = 0; j < 5; j++)
		{
			if (arr[j][i] != 0 && arr[j][i] != -1)
			{
				flag = 0;
			}
		}
		if (flag == 1)
			col++;
	}

	if (row + col >= 5)
		return 1;
	return 0;
}

void checksforsame(int arr[][5], int& score)
{
	score = 0;
	//check if there are 5 0's in a row
	for (int i = 0; i < 5; i++)
	{
		int count = 0;
		for (int j = 0; j < 5; j++)
		{
			if (arr[i][j] == -1 || arr[i][j] == 0)
			{
				count++;
			}
		}
		if (count == 5)
		{
			for (int j = 0; j < 5; j++)
			{
				arr[i][j] = 0;
			}
		}
	}

	for (int i = 0; i < 5; i++)
	{
		int count = 0;
		for (int j = 0; j < 5; j++)
			if (arr[i][j] == 0)
				count++;
		if (count == 5)
			score++;
	}

	//check if there are 5 0's in a column
	for (int i = 0; i < 5; i++)
	{
		int count = 0;
		for (int j = 0; j < 5; j++)
		{
			if (arr[j][i] == -1 || arr[j][i] == 0)
			{
				count++;
			}
		}
		if (count == 5)
		{
			for (int j = 0; j < 5; j++)
			{
				arr[j][i] = 0;
			}
		}
	}

	for (int i = 0; i < 5; i++)
	{
		int count = 0;
		for (int j = 0; j < 5; j++)
			if (arr[j][i] == 0)
				count++;
		if (count == 5)
			score++;
	}

	//check if there are 5 0's in a diagonal
	int count = 0;
	for (int i = 0; i < 5; i++)
	{
		if (arr[i][i] == -1 || arr[i][i] == 0)
		{
			count++;
		}
	}
	if (count == 5)
	{
		for (int i = 0; i < 5; i++)
		{
			arr[i][i] = 0;
		}
	}

	count = 0;
	for (int i = 0; i < 5; i++)
		if (arr[i][i] == 0)
			count++;
	if (count == 5)
		score++;

	//check if there are 5 0's in a anti diagonal
	count = 0;
	for (int i = 0; i < 5; i++)
	{
		if (arr[i][4 - i] == -1 || arr[i][4 - i] == 0)
		{
			count++;
		}
	}
	if (count == 5)
	{
		for (int i = 0; i < 5; i++)
		{
			arr[i][4 - i] = 0;
		}
	}

	count = 0;
	for (int i = 0; i < 5; i++)
		if (arr[i][4 - i] == 0)
			count++;
	if (count == 5)
		score++;

}



//bool isinarray(int arr[5][5], int num)
//{
//	for (int i = 0; i < 5; i++)
//	{
//		for (int j = 0; j < 5; j++)
//		{
//			if (arr[i][j] == num)
//			{
//				return true;
//			}
//		}
//	}
//	return false;
//}


//void check(int arr[5][5])
//{
//	srand(time(0));
//	for (int i = 0; i < 5; i++)
//	{
//		for (int j = 0; j < 5; j++)
//		{
//			for (int k = 0; k < 5; k++)
//			{
//				for (int l = 0; l < 5; l++)
//				{
//					if (i != k && j != l)
//					{
//						if (arr[i][j] == arr[k][l])
//						{
//							int temp;
//							
//							do
//							{
//								temp = rand() % 25 + 1;
//								
//							} while (isinarray(arr, temp));
//							arr[i][j] = temp;
//
//							
//							
//						}
//					}
//				}
//
//			}
//		}
//	}
//
//
//}


bool check(int x, int arr[5][5]) {
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++) {
			if (arr[i][j] == x) {
				return false;
			}
		}
	}
	return true;
}


bool searchandreplace(int arr[5][5], int num)
{
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (arr[i][j] == num)
			{
				arr[i][j] = -1;
				return true;
			}
		}
	}

	return false;
}
void displayboard(int player[5][5])
{
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (player[i][j] < 10)
			{
				cout << "| " << player[i][j] << "| ";

			}
			else cout << "|" << player[i][j] << "| ";
		}
		cout << endl;
	}

}

void startgame()
{
	srand(time(0));
	int score1 = 0;
	int score2 = 0;
	string p1;
	string p2;
	int id1;
	int id2;
	cout << "enter your name" << endl;
	cout << "player1: ";
	cin >> p1;
	cout << endl;
	cout << "your game ID is: ";
	id1 = rand();
	cout << id1 << endl;
	cout << "enter your name" << endl;
	cout << "player2:";
	cin >> p2;
	cout << endl;
	cout << "your game ID is: ";
	id2 = rand();
	cout << id2 << endl;


	srand(time(0));
	int player1[5][5];
	int player2[5][5];
	int toss;
	toss = rand() % 2;
	int gameid = rand();
	cout << "GAME ID: " <<gameid<< endl;
	playerdata(p1, p2, id1, id2, toss,gameid);
	if (toss == 0)
	{
		cout << "player1 won toss" << endl;
		savetofile(player2);
		savetofile1(player1);
		savescore(score1, score2);
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				int temp = rand() % 25 + 1;
				if (check(temp, player1)) {
					player1[i][j] = temp;
				}
				else {
					j--;
				}
			}
		}
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				int temp = rand() % 25 + 1;
				if (check(temp, player2)) {
					player2[i][j] = temp;
				}
				else {
					j--;
				}
			}
		}
		savetofile(player2);
		savetofile1(player1);
		savescore(score1, score2);

		cout << "Board of Player 1" << endl;
		displayboard(player1);
		cout << endl;
		cout << "Board of Player 2" << endl;
		displayboard(player2);
		cout << endl;



		cout << "enter a number" << endl;
		int cho;
		while (score1 != 5 || score2 != 5)
		{
			cout << "Score of Player 1: " << score1 << endl;
			cout << "Score of Player 2: " << score2 << endl;

			cout << "Turn of Player1" << endl;
			cin >> cho;
			if (searchandreplace(player1, cho) == false)
			{
				do
				{
					cout << "Turn of Player1" << endl;
					cin >> cho;
				} while (searchandreplace(player1, cho) != true);
			}
			searchandreplace(player2, cho);




			cout << "Board of Player 1" << endl;
			displayboard(player1);
			cout << endl;
			cout << "Board of Player 2" << endl;
			displayboard(player2);
			cout << endl;

		

			cout << "Turn of Player2" << endl;
			cin >> cho;
			if (searchandreplace(player2, cho) == false)
			{
				do
				{
					cout << "Turn of Player2" << endl;
					cin >> cho;
				} while (searchandreplace(player2, cho) != true);
			}
			searchandreplace(player1, cho);

			if (win(player1))
			{
				cout << "PLAYER 1 WON!!";
				break;
			}
			else if (win(player2))
			{
				cout << "PLAYER 2 WON!!";
				break;
			}

			checksforsame(player1, score1);
			checksforsame(player2, score2);


			displayboard(player1);
			cout << endl;
			displayboard(player2);
			cout << endl;

			int cho1;
			cout << "Enter -1 to exit the game" << endl;
			cin >> cho1;
			if (cho1 == -1)
			{
				break;
			}






		}

	}
	else if (toss == 1)
	{
		cout << "player2 won the toss" << endl;
		savetofile(player2);
		savetofile1(player1);
		savescore(score1, score2);
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				int temp = rand() % 25 + 1;
				if (check(temp, player2)) {
					player2[i][j] = temp;
				}
				else {
					j--;
				}
			}
		}
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				int temp = rand() % 25 + 1;
				if (check(temp, player1)) {
					player1[i][j] = temp;
				}
				else {
					j--;
				}
			}
		}

		savetofile(player2);
		savetofile1(player1);
		savescore(score1, score2);



		cout << "Board of Player 2" << endl;
		displayboard(player2);
		cout << endl;
		cout << "Board of Player 1" << endl;
		displayboard(player1);
		cout << endl;


		int score1 =0;
		int score2 =0;
		cout << "enter a number" << endl;
		int cho;
		while (score1 != 5 || score2 != 5)
		{
			cout << "Score of Player 2: " << score1 << endl;
			cout << "Score of Player 1: " << score2 << endl;

			cout << "Turn of Player2" << endl;
			cin >> cho;
			if (searchandreplace(player2, cho) == false)
			{
				do
				{
					cout << "Turn of Player2" << endl;
					cin >> cho;
				} while (searchandreplace(player2, cho) != true);
			}
			searchandreplace(player1, cho);




			cout << "Board of Player 2" << endl;
			displayboard(player2);
			cout << endl;
			cout << "Board of Player 1" << endl;
			displayboard(player1);
			cout << endl;



			cout << "Turn of Player1" << endl;
			cin >> cho;
			if (searchandreplace(player1, cho) == false)
			{
				do
				{
					cout << "Turn of Player1" << endl;
					cin >> cho;
				} while (searchandreplace(player1, cho) != true);
			}
			searchandreplace(player2, cho);

			if (win(player2))
			{
				cout << "PLAYER 2 WON!!";
				break;
			}
			else if (win(player1))
			{
				cout << "PLAYER 1 WON!!";
				break;
			}

			checksforsame(player2, score1);
			checksforsame(player1, score2);


			displayboard(player2);
			cout << endl;
			displayboard(player1);
			cout << endl;

			int cho1;
			cout << "Enter -1 to exit the game" << endl;
			cin >> cho1;
			if (cho1 == -1)
			{
				break;
			}




		}

	}
}
void resumegame()
{
	string p1 = "\0";
	string p2 = "\0";
	int id1 = 0;
	int id2 = 0;
	int player1[5][5] = { 0 };

	int player2[5][5] = { 0 };
	int toss = 0;
	int gameid = 0;
	int score1;
	int score2;
	ifstream in;
	in.open("scores.txt");
	in >> score1;
	in >> score2;
	in.close();
	in.open("playerdata.txt");
	in >> p1;
	in >> id1;
	in >> p2;
	in >> id2;
	in >> toss;
	in.close();

	in.open("player1array.txt");
	if (in.is_open())
	{
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				in >> player1[i][j];
			}
		}
	}
	else
	{
		cout << "file not found" << endl;
	}



	in.close();

	in.open("player2array.txt");
	if (in.is_open())
	{
		for (int i = 0; i < 5; i++)
		{
			for (int j = 0; j < 5; j++)
			{
				in >> player2[i][j];
			}
		}
	}
	else
	{
		cout << "file not found" << endl;
	}

	in.close();

	if (toss == 0)
	{
		cout << "player1 won toss" << endl;

		savetofile(player2);
		savetofile1(player1);
		savescore(score1, score2);

		cout << "Board of Player 1" << endl;
		displayboard(player1);
		cout << endl;
		cout << "Board of Player 2" << endl;
		displayboard(player2);
		cout << endl;



		cout << "enter a number" << endl;
		int cho;
		while (score1 != 5 || score2 != 5)
		{
			cout << "Score of Player 1: " << score1 << endl;
			cout << "Score of Player 2: " << score2 << endl;

			cout << "Turn of Player1" << endl;
			cin >> cho;
			if (searchandreplace(player1, cho) == false)
			{
				do
				{
					cout << "Turn of Player1" << endl;
					cin >> cho;
				} while (searchandreplace(player1, cho) != true);
			}
			searchandreplace(player2, cho);




			cout << "Board of Player 1" << endl;
			displayboard(player1);
			cout << endl;
			cout << "Board of Player 2" << endl;
			displayboard(player2);
			cout << endl;



			cout << "Turn of Player2" << endl;
			cin >> cho;
			if (searchandreplace(player2, cho) == false)
			{
				do
				{
					cout << "Turn of Player2" << endl;
					cin >> cho;
				} while (searchandreplace(player2, cho) != true);
			}
			searchandreplace(player1, cho);

			if (win(player1))
			{
				cout << "PLAYER 1 WON!!";
				break;
			}
			else if (win(player2))
			{
				cout << "PLAYER 2 WON!!";
				break;
			}

			checksforsame(player1, score1);
			checksforsame(player2, score2);


			displayboard(player1);
			cout << endl;
			displayboard(player2);
			cout << endl;

			int cho1;
			cout << "Enter -1 to exit the game" << endl;
			cin >> cho1;
			if (cho1 == -1)
			{


				break;
			}




		}

	}
	else if (toss == 1)
	{
		cout << "player2 won the toss" << endl;



		savetofile(player1);
		savetofile1(player2);
		savescore(score1, score2);


		cout << "Board of Player 2" << endl;
		displayboard(player2);
		cout << endl;
		cout << "Board of Player 1" << endl;
		displayboard(player1);
		cout << endl;


		cout << "enter a number" << endl;
		int cho;
		while (score1 != 5 || score2 != 5)
		{
			cout << "Score of Player 2: " << score1 << endl;
			cout << "Score of Player 1: " << score2 << endl;

			cout << "Turn of Player2" << endl;
			cin >> cho;
			if (searchandreplace(player2, cho) == false)
			{
				do
				{
					cout << "Turn of Player2" << endl;
					cin >> cho;
				} while (searchandreplace(player2, cho) != true);
			}
			searchandreplace(player1, cho);




			cout << "Board of Player 2" << endl;
			displayboard(player2);
			cout << endl;
			cout << "Board of Player 1" << endl;
			displayboard(player1);
			cout << endl;



			cout << "Turn of Player1" << endl;
			cin >> cho;
			if (searchandreplace(player1, cho) == false)
			{
				do
				{
					cout << "Turn of Player1" << endl;
					cin >> cho;
				} while (searchandreplace(player1, cho) != true);
			}
			searchandreplace(player2, cho);

			if (win(player2))
			{
				cout << "PLAYER 2 WON!!";
				break;
			}
			else if (win(player1))
			{
				cout << "PLAYER 1 WON!!";
				break;
			}

			checksforsame(player2, score1);
			checksforsame(player1, score2);


			displayboard(player2);
			cout << endl;
			displayboard(player1);
			cout << endl;

			int cho1;
			cout << "Enter -1 to pause the game" << endl;
			cin >> cho1;
			if (cho1 == -1)
			{
				break;
			}




		}
	}




}


void instructions()
{
	int choice;
	cout << "instructions:-" << endl;
	cout << "* this game can only be played among two people" << endl;
	cout << "* the player who wins the toss will input numbers randomly on his card according to his choice" << endl;
	cout << "* the condition is    that the numbers can only be within the range of 1-25" << endl;
	cout << "* both the players will then replace a number with 0" << endl;
	cout << "* if there are 5 0's in a line horizontally, vertically or diagonaly one point will given " << endl;
	cout << "* the user who scores 5 exact point wins the game " << endl;
	cout << "THE END" << endl;
	cout << endl;
	cout << endl;
	cout << endl;
	cout << endl;
	cout << "do you want to exit the game or want to start playing it" << endl;
	cout << "      " << " * press 1 to start *" << "         " << endl;
	cout << "      " << " * press 2 to exit *" << "         " << endl;
	cin >> choice;
	if (choice == 1)
	{
		startgame();
	}
	else if (choice == 2)
	{
		exit(0);
	}
	else
	{
		cout << "wrong input enter only 1 or 2" << endl;
	}
}
void exiting()
{
	cout << " game exited" << endl;

	exit(0);

}

void mainmenu()
{
	int choice = 0;
	cout << "1. To start the game" << endl;
	cout << "2. To resume game" << endl;
	cout << "3. For Instructions" << endl;
	cout << "4. To Exit" << endl;
	cout << "enter the choice: ";
	cin >> choice;
	if (choice == 1)
	{
		startgame();
	}
	else if (choice == 2)
	{
		resumegame();
	}
	else if (choice == 3)
	{
		instructions();
	}
	else if (choice == 4)
	{

		exiting();
	}
	else
	{
		do
		{
			cout << "Enter choice: ";
			cin >> choice;
			if (choice == 1)
			{
				startgame();
			}
			else if (choice == 2)
			{
				resumegame();
			}
			else if (choice == 3)
			{
				instructions();
			}
			else if (choice == 4)
			{
				exiting();
			}

		} while (choice != 1 && choice != 2 && choice != 3 && choice != 4);
	}
}

int main()
{
	mainmenu();

	system("pause");
	return 0;
}



