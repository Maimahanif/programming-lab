/*
Name     :Maima hanif
Roll no. :19
lab      :03
purpose  :bug hunt
*/
#include <iostream>
using namespace std;
int main()
{
	const int PASS_MARKS =50;
	int quiz1 = 18;    //bug1: vatiable name cannot start with digit
	char grade = 'B';   //bug2: char literal must use single quotes
	double cgpa = 3.45;  //bug3: int truncates decimals; changed type to double to hold 3.45
	// PASS_MARKS = 40;   //bug4: cannot reassign a const variable
	int semester =1;      //bug5: variable 'semester' was used on line 22 without being declared
	
	cout<<"Quiz 1       :"<<quiz1<< endl;
	cout<<"Grade        :"<< grade<< endl;
	cout<<"CGPA         :"<< cgpa<< endl;
	cout<<"Pass marks   :"<< PASS_MARKs<< endl;
	cout<<"Semester     :"<< semester<< endl;
	return 0;
}
