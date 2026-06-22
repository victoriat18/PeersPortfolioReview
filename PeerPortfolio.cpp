#pragma once
#include <iostream>
#include <string>
#include "Spy.h"
#include <vector>

using namespace std;

void To_Lowercpp(string& input)
{
	int string_size = input.size();

	for (int i = 0; i < string_size; i++)
	{
		input[i] = tolower(input[i]);
	}
}

//Display Movement Controls
void Spy::display_Movement_Directions()
{
	cout << "Welcome Special Agent  " << getName() << ".  In case you forgot these are the controls" << endl;
	cout << "To move up press \"w\"" << endl;
	cout << "To move left press \"a\"" << endl;
	cout << "To move down press \"s\"" << endl;
	cout << "To move right press \"d\"" << endl;
	cout << "\n\n";
	cout << "Be sure to avoid the guards and their LOS in later levels" << endl;
	cout << "Your Radar indicates them as \"<\", \"^\", \">\", \"v\"" << endl;
	cout << "The pointy part is where they are looking, avoid that too" << endl;
}

//Getters Generic
string Spy::getName()
{
	return name;
}

//Getters Level 1
int Spy::getSpy_Start_X_L1()
{
	return Spy_Start_X_L1;
}

int Spy::getSpy_Start_Y_L1()
{
	return Spy_Start_Y_L1;
}

//Getters Level 2
int Spy::getSpy_Start_X_L2()
{
	return Spy_Start_X_L2;
}

int Spy::getSpy_Start_Y_L2()
{
	return Spy_Start_Y_L2;
}

//Getters Level 3
int Spy::getSpy_Start_X_L3()
{
	return Spy_Start_X_L3;
}

int Spy::getSpy_Start_Y_L3()
{
	return Spy_Start_Y_L3;
}


//Setters
void Spy::setName(string _name)
{
	name = _name;
}

//Setters Level 1
void Spy::setSpy_Start_X_L1(int _Spy_Start_X_L1)
{
	Spy_Start_X_L1 = _Spy_Start_X_L1;
}

void Spy::setSpy_Start_Y_L1(int _Spy_Start_Y_L1)
{
	Spy_Start_Y_L1 = _Spy_Start_Y_L1;
}

//Setters Level 2
void Spy::setSpy_Start_X_L2(int _Spy_Start_X_L2)
{
	Spy_Start_X_L2 = _Spy_Start_X_L2;
}

void Spy::setSpy_Start_Y_L2(int _Spy_Start_Y_L2)
{
	Spy_Start_Y_L2 = _Spy_Start_Y_L2;
}

//Setters Level 3
void Spy::setSpy_Start_X_L3(int _Spy_Start_X_L3)
{
	Spy_Start_X_L3 = _Spy_Start_X_L3;
}

void Spy::setSpy_Start_Y_L3(int _Spy_Start_Y_L3)
{
	Spy_Start_Y_L3 = _Spy_Start_Y_L3;
}

//Display Levels
// 
// Levels are just displayed through loops. Additional logic for if a spy or guard is in that position they appear instead of whatever is there originally
// 
//Display Level 1
void Spy::Display_Radar_L1()
{
	for (int L1_Row = 0; L1_Row < L1_Radar.size(); L1_Row++)
	{
		for (int L1_Column = 0; L1_Column < L1_Radar[L1_Row].size(); L1_Column++)
		{
			if (L1_Column == Spy_Start_X_L1 && L1_Row == Spy_Start_Y_L1)
			{
				cout << Spy_Level_1;
			}
			else
			{
				cout << L1_Radar[L1_Row][L1_Column];
			}
		}
		cout << endl;
	}
}

//Display Level 2
void Spy::Display_Radar_L2()
{
	for (int L2_Row = 0; L2_Row < L2_Radar.size(); L2_Row++)
	{
		for (int L2_Column = 0; L2_Column < L2_Radar[L2_Row].size(); L2_Column++)
		{
			if (L2_Column == Spy_Start_X_L2 && L2_Row == Spy_Start_Y_L2)
			{
				cout << Spy_Level_2;
			}
			else if (L2_Column == Guard_1_Start_X_L2 && L2_Row == Guard_1_Start_Y_L2)
			{
				cout << Guard_1_L2;
			}
			else
			{
				cout << L2_Radar[L2_Row][L2_Column];
			}
		}
		cout << endl;
	}
}

//Display Level 3
void Spy::Display_Radar_L3()
{
	for (int L3_Row = 0; L3_Row < L3_Radar.size(); L3_Row++)
	{
		for (int L3_Column = 0; L3_Column < L3_Radar[L3_Row].size(); L3_Column++)
		{
			if (L3_Column == Spy_Start_X_L3 && L3_Row == Spy_Start_Y_L3)
			{
				cout << Spy_Level_3;
				
			}
			else if (L3_Column == Guard_1_Start_X_L3 && L3_Row == Guard_1_Start_Y_L3)
			{
				cout << Guard_1_L3;
				
			}
			else if (L3_Column == Guard_2_Start_X_L3 && L3_Row== Guard_2_Start_Y_L3)
			{
				cout << Guard_2_L3;
			}
			else
			{
				cout << L3_Radar[L3_Row][L3_Column];
			}
		}
		cout << endl;
	}
}

//Movement

// 
// 
// Spy is moved along rows and columns according to WASD input.
// Movement is only finalized if the spot is a valid square (not a wall)
// Bool checks to ensure that the move is valid before the function ends so they don't lose their turn when this is called in main and the guards move/look forward
// 
// 

//Movement for Level 1
void Spy::SpyMoveL1(bool& quit_L1)
{
	bool Spy_Move_Please_L1 = true;
	while (Spy_Move_Please_L1)
	{
		display_Movement_Directions(); //Shows them directions each time
		Display_Radar_L1(); //Shows them radar each time
		string choice_Level_1;
		cin >> choice_Level_1;
		To_Lowercpp(choice_Level_1);

		//Move Up
		if (choice_Level_1 == "w" && L1_Radar[Spy_Start_Y_L1 - 1][Spy_Start_X_L1] != '#')
		{
			Spy_Start_Y_L1 -= 1;
			Spy_Move_Please_L1 = false;
			
		}

		//Move Down
		if (choice_Level_1 == "s" && L1_Radar[Spy_Start_Y_L1 + 1][Spy_Start_X_L1] != '#')
		{
			Spy_Start_Y_L1 += 1;
			Spy_Move_Please_L1 = false;
			
		}

		//Move Left
		if (choice_Level_1 == "a" && L1_Radar[Spy_Start_Y_L1][Spy_Start_X_L1 - 1] != '#')
		{
			Spy_Start_X_L1 -= 1;
			Spy_Move_Please_L1 = false;
			
		}

		//Move Right
		if (choice_Level_1 == "d" && L1_Radar[Spy_Start_Y_L1][Spy_Start_X_L1 + 1] != '#')
		{
			Spy_Start_X_L1 += 1;
			Spy_Move_Please_L1 = false;
			
		}

		//Quits
		if (choice_Level_1 == "q")
		{
			Spy_Move_Please_L1 = false;
			quit_L1 = true;
			Reset_Level_1();
		}
	}
}


void Spy::MoveUpL1()
{
	if (L1_Radar[Spy_Start_Y_L1 - 1][Spy_Start_X_L1] != '#')
	{
		Spy_Start_Y_L1 -= 1;
	}
}

void Spy::MoveDownL1()
{
	if (L1_Radar[Spy_Start_Y_L1 + 1][Spy_Start_X_L1] != '#')
	{
		Spy_Start_Y_L1 += 1;
	}
}

void Spy::MoveLeftL1()
{
	if (L1_Radar[Spy_Start_Y_L1][Spy_Start_X_L1 - 1] != '#')
	{
		Spy_Start_X_L1 -= 1;
	}
}

void Spy::MoveRightL1()
{
	if (L1_Radar[Spy_Start_Y_L1][Spy_Start_X_L1 + 1] != '#')
	{
		Spy_Start_X_L1 += 1;
	}
}

//Movement for Level 2
//Spy movement
void Spy::SpyMoveL2(bool& quit_L2)
{
	bool Spy_Move_Please_L2 = true;
	while (Spy_Move_Please_L2)
	{
		display_Movement_Directions();
		Display_Radar_L2();

		string choice_Level_2;
		cin >> choice_Level_2;
		To_Lowercpp(choice_Level_2);

		//Move Up
		if (choice_Level_2 == "w" && L2_Radar[Spy_Start_Y_L2 - 1][Spy_Start_X_L2] != '#')
		{
			Spy_Start_Y_L2 -= 1;
			Spy_Move_Please_L2 = false;

		}

		//Move Down
		if (choice_Level_2 == "s" && L2_Radar[Spy_Start_Y_L2 + 1][Spy_Start_X_L2] != '#')
		{
			Spy_Start_Y_L2 += 1;
			Spy_Move_Please_L2 = false;

		}

		//Move Left
		if (choice_Level_2 == "a" && L2_Radar[Spy_Start_Y_L2][Spy_Start_X_L2 - 1] != '#')
		{
			Spy_Start_X_L2 -= 1;
			Spy_Move_Please_L2 = false;

		}

		//Move Right
		if (choice_Level_2 == "d" && L2_Radar[Spy_Start_Y_L2][Spy_Start_X_L2 + 1] != '#')
		{
			Spy_Start_X_L2 += 1;
			Spy_Move_Please_L2 = false;

		}

		//Quits
		if (choice_Level_2 == "q")
		{
			quit_L2 = true;
			Spy_Move_Please_L2 = false;
			Reset_Level_2();
		}
	}
}



void Spy::MoveUpL2()
{
	if (L2_Radar[Spy_Start_Y_L2 - 1][Spy_Start_X_L2] != '#')
	{
		Spy_Start_Y_L2 -= 1;
	}
}

void Spy::MoveDownL2()
{
	if (L2_Radar[Spy_Start_Y_L2 + 1][Spy_Start_X_L2] != '#')
	{
		Spy_Start_Y_L2 += 1;
	}
}

void Spy::MoveLeftL2()
{
	if (L2_Radar[Spy_Start_Y_L2][Spy_Start_X_L2 - 1] != '#')
	{
		Spy_Start_X_L2 -= 1;
	}
}

void Spy::MoveRightL2()
{
	if (L2_Radar[Spy_Start_Y_L2][Spy_Start_X_L2 + 1] != '#')
	{
		Spy_Start_X_L2 += 1;
	}
}

//Guard(s) Movement
// 
// 
// Guard movement is just them moving in the direction they are moving for 1 sqwuare.
// If they are supposed to move into a wall (#) then they do a 180* turn
// Logic for every direction of guard is so that mistakes can't be made.
// If one accidentally puts the horizontal directions for a vertical guard it doesn't matter.  They will both be covered.
// So same code overlaps for EVERY guard on EVERY level.  Just copy and paste and change which guard and which level where appropriate
// 
// 
//Guard 1 Movement
void Spy::Guard_1_Movement_L2()
{
	if (Guard_1_L2 == '>')
	{
		if (L2_Radar[Guard_1_Start_Y_L2][Guard_1_Start_X_L2 + 1] != '#')
		{
			Guard_1_Start_X_L2 += 1;
		}
		else
		{
			Guard_1_L2 = '<';
		}
	}

	else if (Guard_1_L2 == '<')
	{
		if (L2_Radar[Guard_1_Start_Y_L2][Guard_1_Start_X_L2 - 1] != '#')
		{
			Guard_1_Start_X_L2 -= 1;
		}
		else
		{
			Guard_1_L2 = '>';
		}
	}

	else if (Guard_1_L2 == '^')
	{
		if (L2_Radar[Guard_1_Start_Y_L2 - 1][Guard_1_Start_X_L2] != '#')
		{
			Guard_1_Start_Y_L2 -= 1;
		}
		else
		{
			Guard_1_L2 = 'v';
		}
	}

	else if (Guard_1_L2 == 'v')
	{
		if (L3_Radar[Guard_1_Start_Y_L2 + 1][Guard_1_Start_X_L2] != '#')
		{
			Guard_1_Start_Y_L2 += 1;
		}
		else
		{
			Guard_1_L2 = '^';
		}
	}
}

//Movement For Level 3
//Spy Movement
void Spy::Spy_MoveL3(bool& quit_L3)
{
	bool Spy_Move_Please_L3 = true;
	while (Spy_Move_Please_L3)
	{
		display_Movement_Directions();
		Display_Radar_L3();

		string choice_Level_3;
		cin >> choice_Level_3;
		To_Lowercpp(choice_Level_3);

		//Move Up
		if (choice_Level_3 == "w" && L3_Radar[Spy_Start_Y_L3 - 1][Spy_Start_X_L3] != '#')
		{
			Spy_Start_Y_L3 -= 1;
			Spy_Move_Please_L3 = false;

		}

		//Move Down
		if (choice_Level_3 == "s" && L3_Radar[Spy_Start_Y_L3 + 1][Spy_Start_X_L3] != '#')
		{
			Spy_Start_Y_L3 += 1;
			Spy_Move_Please_L3 = false;

		}

		//Move Left
		if (choice_Level_3 == "a" && L3_Radar[Spy_Start_Y_L3][Spy_Start_X_L3 - 1] != '#')
		{
			Spy_Start_X_L3 -= 1;
			Spy_Move_Please_L3 = false;

		}

		//Move Right
		if (choice_Level_3 == "d" && L3_Radar[Spy_Start_Y_L3][Spy_Start_X_L3 + 1] != '#')
		{
			Spy_Start_X_L3 += 1;
			Spy_Move_Please_L3 = false;

		}

		//Quits
		if (choice_Level_3 == "q")
		{
			quit_L3 = true;
			Spy_Move_Please_L3 = false;
			Reset_Level_3();
		}
	}
}


void Spy::MoveUpL3()
{
	if (L3_Radar[Spy_Start_Y_L3 - 1][Spy_Start_X_L3] != '#')
	{
		Spy_Start_Y_L3 -= 1;
	}
}

void Spy::MoveDownL3()
{
	if (L3_Radar[Spy_Start_Y_L3 + 1][Spy_Start_X_L3] != '#')
	{
		Spy_Start_Y_L3 += 1;
	}
}

void Spy::MoveLeftL3()
{
	if (L3_Radar[Spy_Start_Y_L3][Spy_Start_X_L3 - 1] != '#')
	{
		Spy_Start_X_L3 -= 1;
	}
}

void Spy::MoveRightL3()
{
	if (L3_Radar[Spy_Start_Y_L3][Spy_Start_X_L3 + 1] != '#')
	{
		Spy_Start_X_L3 += 1;
	}
}

//Guard(s) Movement
//Guard 1
void Spy::Guard_1_Movement_L3()
{
	if (Guard_1_L3 == '>')
	{
		if (L3_Radar[Guard_1_Start_Y_L3][Guard_1_Start_X_L3 + 1] != '#')
		{
			Guard_1_Start_X_L3 += 1;
		}
		else
		{
			Guard_1_L3 = '<';
		}
	}

	else if (Guard_1_L3 == '<')
	{
		if (L3_Radar[Guard_1_Start_Y_L3][Guard_1_Start_X_L3 - 1] != '#')
		{
			Guard_1_Start_X_L3 -= 1;
		}
		else
		{
			Guard_1_L3 = '>';
		}
	}

	else if (Guard_1_L3 == '^')
	{
		if (L3_Radar[Guard_1_Start_Y_L3 - 1][Guard_1_Start_X_L3] != '#')
		{
			Guard_1_Start_Y_L3 -= 1;
		}
		else
		{
			Guard_1_L3 = 'v';
		}
	}

	else if (Guard_1_L3 == 'v')
	{
		if (L3_Radar[Guard_1_Start_Y_L3 + 1][Guard_1_Start_X_L3] != '#')
		{
			Guard_1_Start_Y_L3 += 1;
		}
		else
		{
			Guard_1_L3 = '^';
		}
	}
}
//Guard 2
void Spy::Guard_2_Movement_L3()
{
	if (Guard_2_L3 == '>')
	{
		if (L3_Radar[Guard_2_Start_Y_L3][Guard_2_Start_X_L3 + 1] != '#')
		{
			Guard_2_Start_X_L3 += 1;
		}
		else
		{
			Guard_2_L3 = '<';
		}
	}

	else if (Guard_2_L3 == '<')
	{
		if (L3_Radar[Guard_2_Start_Y_L3][Guard_2_Start_X_L3 - 1] != '#')
		{
			Guard_2_Start_X_L3 -= 1;
		}
		else
		{
			Guard_2_L3 = '>';
		}
	}
	else if (Guard_2_L3 == '^')
	{
		if (L3_Radar[Guard_2_Start_Y_L3-1][Guard_2_Start_X_L3] != '#')
		{
			Guard_2_Start_Y_L3 -= 1;
		}
		else
		{
			Guard_2_L3 = 'v';
		}
	}

	else if (Guard_2_L3 == 'v')
	{
		if (L3_Radar[Guard_2_Start_Y_L3+1][Guard_2_Start_X_L3] != '#')
		{
			Guard_2_Start_Y_L3 += 1;
		}
		else
		{
			Guard_2_L3 = '^';
		}
	}
}

//Game Enders
//Level 1
//Level 1 Objective
//
// 
// For Objective reach checks if the agent has the same coordinates as the $ then they reached the objective.
// This is the same for every level.
// 
// 
//
bool Spy::Reached_Objective_Level_1()
{
	if (L1_Radar[Spy_Start_Y_L1][Spy_Start_X_L1] == '$')
	{
		return true;
	}

	else
	{
		return false;
	}
}

//Level 2
//Level 2 Objective
bool Spy::Reached_Objective_Level_2()
{
	if (L2_Radar[Spy_Start_Y_L2][Spy_Start_X_L2] == '$')
	{
		return true;
	}

	else
	{
		return false;
	}

}
//Level 2 Guard 1 Failure
// 
// For Guard Failure you can fail by walking into a guard or by being seen by a guard so their logic is put together
// 
// Walking into guards
// For walking into a guard if the agents coordinates == guards coordinates then they occupy the same space so the agent ran into them and was found.
// 
// Being seen by guards
// For being seen by guards they look forward on the same line/axis that they are facing until they run into a wall.  
// If the agent has the same coordinates as the spots they are looking then they are in their LOS and they lose.
//


bool Spy::Detected_By_Guard_1_Level_2()
{
	if (Spy_Start_X_L2 == Guard_1_Start_X_L2 && Spy_Start_Y_L2 == Guard_1_Start_Y_L2)
	{
		return true;
	}

	if (Guard_1_L2 == '>')
	{
		int Guard_Vision_Right = Guard_1_Start_X_L2 + 1;

		while (L3_Radar[Guard_1_Start_Y_L2][Guard_Vision_Right] != '#')
		{
			if (Spy_Start_X_L2 == Guard_Vision_Right && Spy_Start_Y_L2 == Guard_1_Start_Y_L2)
			{
				return true;
			}

			Guard_Vision_Right += 1;
		}
	}

	if (Guard_1_L2 == '<')
	{
		int Guard_Vision_Left = Guard_1_Start_X_L2 - 1;

		while (L2_Radar[Guard_1_Start_Y_L2][Guard_Vision_Left] != '#')
		{
			if (Spy_Start_X_L2 == Guard_Vision_Left && Spy_Start_Y_L2 == Guard_1_Start_Y_L2)
			{
				return true;
			}

			Guard_Vision_Left -= 1;
		}
	}

	if (Guard_1_L2 == '^')
	{
		int Guard_Vision_Up = Guard_1_Start_Y_L2 - 1;

		while (L2_Radar[Guard_Vision_Up][Guard_1_Start_X_L2] != '#')
		{
			if (Spy_Start_X_L2 == Guard_1_Start_X_L2 && Spy_Start_Y_L2 == Guard_Vision_Up)
			{
				return true;
			}

			Guard_Vision_Up -= 1;
		}
	}

	if (Guard_1_L2 == 'v')
	{
		int Guard_Vision_Down = Guard_1_Start_Y_L2 + 1;

		while (L2_Radar[Guard_Vision_Down][Guard_1_Start_X_L2] != '#')
		{
			if (Spy_Start_X_L2 == Guard_1_Start_X_L2 && Spy_Start_Y_L2 == Guard_Vision_Down)
			{
				return true;
			}

			Guard_Vision_Down += 1;
		}
	}

	return false;

}

//Level 3
//Level 3 Objective
bool Spy::Reached_Objective_Level_3()
{
	if (L3_Radar[Spy_Start_Y_L3][Spy_Start_X_L3] == '$')
	{
		return true;
	}

	else
	{
		return false;
	}
}

//Level 3 Guard 1 Failure
bool Spy::Detected_By_Guard_1_Level_3()
{
	if (Spy_Start_X_L3 == Guard_1_Start_X_L3 && Spy_Start_Y_L3 == Guard_1_Start_Y_L3)
	{
		return true;
	}

	if (Guard_1_L3 == '>')
	{
		int Guard_Vision_Right = Guard_1_Start_X_L3 + 1;

		while (L3_Radar[Guard_1_Start_Y_L3][Guard_Vision_Right] != '#')
		{
			if (Spy_Start_X_L3 == Guard_Vision_Right && Spy_Start_Y_L3 == Guard_1_Start_Y_L3)
			{
				return true;
			}

			Guard_Vision_Right += 1;
		}
	}

	if (Guard_1_L3 == '<')
	{
		int Guard_Vision_Left = Guard_1_Start_X_L3 - 1;

		while (L3_Radar[Guard_1_Start_Y_L3][Guard_Vision_Left] != '#')
		{
			if (Spy_Start_X_L3 == Guard_Vision_Left && Spy_Start_Y_L3 == Guard_1_Start_Y_L3)
			{
				return true;
			}

			Guard_Vision_Left -= 1;
		}
	}

	if (Guard_1_L3 == '^')
	{
		int Guard_Vision_Up = Guard_1_Start_Y_L3 - 1;

		while (L3_Radar[Guard_Vision_Up][Guard_1_Start_X_L3] != '#')
		{
			if (Spy_Start_X_L3 == Guard_1_Start_X_L3 && Spy_Start_Y_L3 == Guard_Vision_Up)
			{
				return true;
			}

			Guard_Vision_Up -= 1;
		}
	}

	if (Guard_1_L3 == 'v')
	{
		int Guard_Vision_Down = Guard_1_Start_Y_L3 + 1;

		while (L3_Radar[Guard_Vision_Down][Guard_1_Start_X_L3] != '#')
		{
			if (Spy_Start_X_L3 == Guard_1_Start_X_L3 && Spy_Start_Y_L3 == Guard_Vision_Down)
			{
				return true;
			}

			Guard_Vision_Down += 1;
		}
	}

	return false;

}
//Level 3 Guard 2 Failure
bool Spy::Detected_By_Guard_2_Level_3()
{
	if (Spy_Start_X_L3 == Guard_2_Start_X_L3 && Spy_Start_Y_L3 == Guard_2_Start_Y_L3)
	{
		return true;
	}

	if (Guard_2_L3 == '>')
	{
		int Guard_Vision_Right = Guard_2_Start_X_L3 + 1;

		while (L3_Radar[Guard_2_Start_Y_L3][Guard_Vision_Right] != '#')
		{
			if (Spy_Start_X_L3 == Guard_Vision_Right && Spy_Start_Y_L3 == Guard_2_Start_Y_L3)
			{
				return true;
			}

			Guard_Vision_Right += 1;
		}
	}

	if (Guard_2_L3 == '<')
	{
		int Guard_Vision_Left = Guard_2_Start_X_L3 - 1;

		while (L3_Radar[Guard_1_Start_Y_L3][Guard_Vision_Left] != '#')
		{
			if (Spy_Start_X_L3 == Guard_Vision_Left && Spy_Start_Y_L3 == Guard_2_Start_Y_L3)
			{
				return true;
			}

			Guard_Vision_Left -= 1;
		}
	}

	if (Guard_2_L3 == '^')
	{
		int Guard_Vision_Up = Guard_2_Start_Y_L3 - 1;

		while (L3_Radar[Guard_Vision_Up][Guard_2_Start_X_L3] != '#')
		{
			if (Spy_Start_X_L3 == Guard_2_Start_X_L3 && Spy_Start_Y_L3 == Guard_Vision_Up)
			{
				return true;
			}

			Guard_Vision_Up -= 1;
		}
	}

	if (Guard_2_L3 == 'v')
	{
		int Guard_Vision_Down = Guard_2_Start_Y_L3 + 1;

		while (L3_Radar[Guard_Vision_Down][Guard_2_Start_X_L3] != '#')
		{
			if (Spy_Start_X_L3 == Guard_2_Start_X_L3 && Spy_Start_Y_L3 == Guard_Vision_Down)
			{
				return true;
			}

			Guard_Vision_Down += 1;
		}
	}

	return false;
}

//Resetters
// 
//With Resetters I am just simply putting them back to where they started
// 
//Level 1
void Spy::Reset_Level_1()
{
	Spy_Start_X_L1 = 1;
	Spy_Start_Y_L1 = 1;
}
//Level 2
void Spy::Reset_Level_2()
{
	Spy_Start_X_L2 = 1;
	Spy_Start_Y_L2 = 1;
	
	Guard_1_Start_X_L2 = 3;
	Guard_1_Start_Y_L2 = 3;
}
//Level 3
void Spy::Reset_Level_3()
{
	Spy_Start_X_L3 = 1;
	Spy_Start_Y_L3 = 1;

	Guard_1_Start_X_L3 = 3;
	Guard_1_Start_Y_L3 = 3;

	Guard_2_Start_X_L3 = 10;
	Guard_2_Start_Y_L3 = 6;
}