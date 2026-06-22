/*
Michael Stec CSC122
Portfolio 1: Ultimate Spy (Initial Submission)
*/

#include "Spy.h"
#include <iostream>
#include <string> //Strings
#include <vector>

using namespace std; //makes so don't need std::

//Prototype Space
void Main_Menu(Spy&);
void Level_1(Spy&);
void Level_2(Spy&);
void Level_3(Spy&);

//To Lower from previous assignment but for functions that need lowering in main vs in cpp
void To_Lower_main(string& input)
{
    int string_size = input.size();

    for (int i = 0; i < string_size; i++)
    {
        input[i] = tolower(input[i]);
    }
}


int main()
{
    //Introduction
    cout << "\nWelcome Spy!";
    cout << "\nLet's see if you have what it takes to earn your \"00\" distinction ";
    cout << "\nFor these missions you must not be seen and cannot harm anyone while going for the intel";

    //Player info
    cout << "\n\nPlease enter your name Spy!";
    string name = "a"; //So we don't have garbage data
    cin >> name;//How we are getting the name of the player/agent that is going for intel

    //Creating Spies
    Spy You{name}; //Creating Player 1

    // Runs till they got bored and/or quit
    Main_Menu(You);

    //The sendoff
    cout << "\nYour game is over!  Hope you won!  Hopefully you'll play the new expansion that we make for portfolio 2!!!";
}


void Main_Menu(Spy& Player)
{
    //Getting User Data
    string choice_Menu{ "a" };
    cout << "\n\n\n";

    //Running Menu until they hit q to quit
    while (choice_Menu != "q")
    {
        //Level Selection
        cout << "\n\t" <<"Special Agent " << Player.getName() << "- Please select your level:" << endl;
        cout << "\n\t" << "1) Tutorial";
        cout << "\n\t" << "2) Skyfall";
        cout << "\n\t" << "3) Goldfinger";
        cout << "\n\t" << "(Q)uit";

        //Getting Menu options
        cin >> choice_Menu;
        To_Lower_main(choice_Menu); //Getting lowercase

        //Protecting Data
        while (cin.fail())
        {
            if (cin.fail() || (choice_Menu != "q" && choice_Menu != "1" && choice_Menu != "2" && choice_Menu != "tutorial" && choice_Menu != "skyfall" && choice_Menu != "3" || choice_Menu != "goldfinger"))
            {
                cin.clear();
                cin.ignore(1000, '\n');
            }

            cout << "\r Please either retire your license to infiltrate or select a level to infiltrate" << endl;
            cin >> choice_Menu;
        }

        //Letting them quit
        if (choice_Menu == "q")
        {
            cout << "\nSorry to see you retire from such a promising career " << Player.getName() << endl;
            break;
        }

        //Sending them to Level 1
        if (choice_Menu == "1" || choice_Menu == "tutorial")
        {
            cout << "Good Luck on your mission. " << Player.getName() << endl;
            cout << "If you need an extraction press \"q\" at any time and we'll return you to base (main menu) " << endl;
            Level_1(Player);
        }
        //Sending them to level 2
        if (choice_Menu == "2" || choice_Menu == "skyfall")
        {
            cout << "Good luck on your mission " << Player.getName() << endl;
            cout << "Hopefully you got the intel from Level 1 already." << endl;
            cout << "As with Level 1, if you need an extraction press \"q\" at any time and we'll return you to base (main menu) " << endl;
            Level_2(Player);
        }
        //Sending them to level 3
        if (choice_Menu == "3" || choice_Menu == "goldfinger")
        {
            cout << "Good luck on your mission " << Player.getName() << endl;
            cout << "Hopefully you go the intel from level 2 already." << endl;
            cout << "As with Level 1 and 2, if you need an extraction press \"q\" at any time and we'll return you to base (main menu)" << endl;
            Level_3(Player);
        }

    }
}




//Navigating Level 1 (Tutorial Hallway)
void Level_1(Spy& Player)
{
    bool Ongoing_Level_1 = true; //Keeps going till they win or lose
    bool quit_L1 = false; //Keeps game going till they quit in the agent movement options
    while (Ongoing_Level_1 && !quit_L1)
    {
        Player.SpyMoveL1(quit_L1);

        if (Player.Reached_Objective_Level_1())
        {
            Player.Display_Radar_L1();

            cout << "\nMission Accomplished";
            cout << "\nCalling in extraction team";

            Player.Reset_Level_1();

            Ongoing_Level_1 = false; //Quits level/loop
        }
    }
}

void Level_2(Spy& Player)
{
    bool Ongoing_Level_2 = true;//Keeps going till they win or lose
    bool quit_L2 = false; //Keeps game going till they quit in the agent movement options
    while (Ongoing_Level_2 && !quit_L2)
    {
        Player.SpyMoveL2(quit_L2);

        Player.Guard_1_Movement_L2();

        if (Player.Detected_By_Guard_1_Level_2())
        {
            Player.Display_Radar_L2(); //Quits level/loop

            cout << "\n Mission Not Accomplished";
            cout << "\n You were caught by the guard";
            Player.Reset_Level_2();

            Ongoing_Level_2 = false; //Quits level/loop
        }

        if (Player.Reached_Objective_Level_2())
        {
            Player.Display_Radar_L2();

            cout << "\nMission Accomplished";
            cout << "\nCalling in extraction team";
            Player.Reset_Level_2();

            Ongoing_Level_2 = false; //Quits level/loop
        }
    }
}

void Level_3(Spy& Player)
{
    bool Ongoing_Level_3 = true; // Keeps going till they win or lose
    bool quit_L3 = false;  //Keeps game going till they quit in the agent movement options
    while (Ongoing_Level_3 && !quit_L3)
    {
        Player.Spy_MoveL3(quit_L3);

        Player.Guard_1_Movement_L3();
        if (Player.Detected_By_Guard_1_Level_3())
        {
            Player.Display_Radar_L3();

            cout << "\n Mission Not Accomplished";
            cout << "\n You were caught by the guard";
            Player.Reset_Level_3();

            Ongoing_Level_3 = false; //Quits level/loop
        }

        Player.Guard_2_Movement_L3();
        if (Player.Detected_By_Guard_2_Level_3())
        {
            Player.Display_Radar_L3();

            cout << "\n Mission Not Accomplished";
            cout << "\n You were caught by the guard";
            Player.Reset_Level_3();

            Ongoing_Level_3 = false;//Quits level/loop
        }


        if (Player.Reached_Objective_Level_3())
        {
            Player.Display_Radar_L3();

            cout << "\nMission Accomplished";
            cout << "\nCalling in extraction team";
            Player.Reset_Level_3();

            Ongoing_Level_3 = false; //Quits level/loop
        }
    }
}