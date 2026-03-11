// ResultsAppv0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <fstream>
#include <string>
#include "CStudent.h"


CStudent  list[40];
int numStudents = 0;

int ShowMenu(void);
void DoInitializeGroup(void);
void DoEnterElementMarks(void);
void DoDisplayPassList(void);
void DoCheckPassByName();


int main()
{

	ifstream infile("StudentInfo.dat");
	if (!infile)
	{
		cout << "database file StudentInfo.dat does not exist\n";
		cout << "You should use Add Students menu option to add 4 students to the list \n";
	}
	else
	{
		string name;
		int caMark, feMark;

		infile >> numStudents;

		for (int i = 0; i < numStudents; i++)
		{
			infile >> name >> caMark >> feMark;
			CStudent student(name, caMark, feMark);
			list[i] = student;
		}
	}

	//DISPLAY USER INTERFACE
	int option;
	do
	{
		option = ShowMenu();
		switch (option)
		{
		case 0:
			DoInitializeGroup();
			break;
		case 1:
			DoEnterElementMarks();
			break;
		case 2:
			DoDisplayPassList();
			break;
		case 3:
			DoCheckPassByName();
			break;
		default:
			cout << "invalid option\n";
		}
	} while (option != 3);


	//SAVE list TO DATABASE FILE

	if (numStudents == 0)
		return 0;

	ofstream outfile("StudentInfo.dat");
	outfile << numStudents << endl;

	for (int i = 0; i < numStudents; i++)
	{
		outfile << list[i].GetName() << "  "
			<< list[i].GetAssessment() << "  "
			<< list[i].GetExam() << endl;
	}

	outfile.close();
	return 0;

}//end main

int ShowMenu(void)
{
	int option;
	cout << "\t0.		Add Students\n";
	cout << "\t1.		Enter Element Marks\n";
	cout << "\t2.		Display Pass Names List\n";
	cout << "\t3.		Quit\n";
	cout << "\t\t\tOption ? ";
	cin >> option;
	return option;
}




//initialize the group of students by entering the name of each student.  
//This should cause a class CStudent object to be instantiated for each student and for the object to be inserted in the collection. 
//The callback function has a prototype void DoInitializeGroup(void).
void DoInitializeGroup(void)
{
	char response;
	do
	{
		string name;
		//prompt the user to enter student name
		cout << "Enter student name: ";
		cin >> name;
		CStudent student(name); //construct the object
		list[numStudents] = student; //insert object in to array list
		numStudents++; //increment numStudents var by 1
		cout << "Enter more students (Y/N)? ";
		cin >> response;
	} while (response == 'y' || response == 'Y');

}//end DoInitialiseGroup function

//select an element (either assessment or exam) and then insert the marks for each student in the group.
//The callback function has a prototype void DoEnterElementMarks(void)
void DoEnterElementMarks(void)
{
	int element, mark;
	cout << "\nEnter module assessment marks:\n\n";
	cout << "Enter 1 for entry of CA mark, enter 2 for entry of Exam mark\n\n";

	cin >> element;

	for (int i = 0; i < numStudents; i++)
	{
		cout << "Enter a mark: ";
		cin >> mark;
		switch (element)
		{
		case 1:
			list[i].SetAssessment(mark);
			break;
		case 2:
			list[i].SetExam(mark);
			break;
		case 3:
			break;
		case 4:
			void DoCheckPassByName(void);




		}

	}

}//end DoEnterElementMarks function

//display a list of the names and grades of all the students who have passed the exam.
//The callback function has a prototype void DoDisplayPassList(void)
void DoDisplayPassList(void)
{
	for (int i = 0; i < numStudents; i++)
	{
		if (list[i].IsAPass() == true)
		{
			cout << list[i].GetName() << " "
				<< list[i].GetGrade() << endl;
		}
	}

}//end DisplayPassList


void DoCheckPassByName(void)
{
	
	string name;
	cout << "PLease enter name of student who had passed or failed";

	cin >> name;

	for (int i = 0; i < numStudents; i++)
	{
		CStudent currentstudent = list[i];


		if (currentstudent.HasName(name))
		{
			bool hasPassed = currentstudent.IsAPass();
			if (hasPassed)
			{

				cout << name << " has passed : " << endl;

			}

			else
			{
				cout << name << "They have not passed " << endl;
			}
		}

	}
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
