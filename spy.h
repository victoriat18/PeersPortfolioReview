#pragma once
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Spy
{
public:
	//Variables for all
	string name = "Unknown Spy";

	//Variables L1

	//Spy
	int Spy_Start_X_L1 = 1;
	int Spy_Start_Y_L1 = 1;
	char Spy_Level_1 = '@';

	//Variables L2
	
	//Spy
	int Spy_Start_X_L2 = 1;
	int Spy_Start_Y_L2 = 1;
	char Spy_Level_2 = '@';

	//Guard 1
	int Guard_1_Start_X_L2 = 3;
	int Guard_1_Start_Y_L2 = 3;
	char Guard_1_L2 = '>';

	//Variables L3
	
	//Spy
	int Spy_Start_X_L3 = 1;
	int Spy_Start_Y_L3 = 1;
	char Spy_Level_3 = '@';

	//Guard 1
	int Guard_1_Start_X_L3 = 3;
	int Guard_1_Start_Y_L3 = 3;
	char Guard_1_L3 = '>';

	//Guard 2
	int Guard_2_Start_X_L3 = 10;
	int Guard_2_Start_Y_L3 = 6;
	char Guard_2_L3 = '^';


	//Vectors
	//Level 1
	vector<string> L1_Radar =
	{
	"########",
	"#      #",
	"#      #",
	"#      #",
	"#     $#",
	"########"
	};

	//Level 2
	vector<string> L2_Radar = 
	{
	"########",
	"#      #",
	"#      #",
	"#      #",
	"#     $#",
	"########"
	};

	//Level 3
	vector<string> L3_Radar =
	{
		"################",
		"#              #",
		"#       #      #",
		"#       #      #",
		"#       #      #",
		"#       #      #",
		"#       #      #",
		"#       #     $#",
		"################",
	};

	//Constructor
	Spy(string _name)
	{
		Spy_Start_X_L1 = 1;
		Spy_Start_Y_L1 = 1;
		Spy_Start_X_L2 = 1;
		Spy_Start_Y_L2 = 1;
		Spy_Start_X_L3 = 1;
		Spy_Start_Y_L3 = 1;
		name = _name;
	}
	
	//Getters  (in case we are asked to send variables to private in future)
	//Getter for generic data
	string getName();

	//Getters for Level 1
	int getSpy_Start_X_L1();
	int getSpy_Start_Y_L1();

	//Getters for Level 2
	int getSpy_Start_X_L2();
	int getSpy_Start_Y_L2();

	//Getters for Level 3
	int getSpy_Start_X_L3();
	int getSpy_Start_Y_L3();


	//Setters
	//Setter For Stats
	void setName(string);

	//Setters for Level 1
	void setSpy_Start_X_L1(int);
	void setSpy_Start_Y_L1(int);

	//Setters for Level 2
	void setSpy_Start_X_L2(int);
	void setSpy_Start_Y_L2(int);

	//Setters for Level 3
	void setSpy_Start_X_L3(int);
	void setSpy_Start_Y_L3(int);

	//Displayers
	//Directions
	void display_Movement_Directions();
	
	//Level "Radars/Maps"
	//Level 1
	void Display_Radar_L1();
	void Display_Radar_L2();
	void Display_Radar_L3();

	//Movement
	//Level 1
	
	//Spy Movement
	void SpyMoveL1(bool& quit_L1);
	void MoveUpL1();
	void MoveDownL1();
	void MoveLeftL1();
	void MoveRightL1();

	//Level 2
	//Spy Movement
	void SpyMoveL2(bool& quit_L2);
	void MoveUpL2();
	void MoveDownL2();
	void MoveLeftL2();
	void MoveRightL2();


	//Guard(s) Movement
	void Guard_1_Movement_L2();

	//Level 3
	//Spy Movement
	void Spy_MoveL3(bool& quit_L3);
	void MoveUpL3();
	void MoveDownL3();
	void MoveLeftL3();
	void MoveRightL3();

	//Guard(s) Movement
	void Guard_1_Movement_L3();
	void Guard_2_Movement_L3();

	//Game Enders
	//Level 1 
	//Level 1 Level Successful
	bool Reached_Objective_Level_1();

	//Level 2
	//Level 2 Level Successful 
	bool Reached_Objective_Level_2();
	//Level 2 Detected By Guard(s)
	bool Detected_By_Guard_1_Level_2();

	//Level 3
	//Level 3 Level Successful
	bool Reached_Objective_Level_3();
	//Level 3 Detected by Guards(s)
	bool Detected_By_Guard_1_Level_3();
	bool Detected_By_Guard_2_Level_3();

	//Game Resetters

	//Level 1
	void Reset_Level_1();
	//Level 2
	void Reset_Level_2();
	//Level 3
	void Reset_Level_3();
};