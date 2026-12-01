// Tyuiu.MedvedevMM.Sprint0.Task3.V0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.MedvedevMM.Sprint0.Task3.V0.Lib/Tyuiu.MedvedevMM.Sprint0.Task3.V0.Lib.cpp"

using namespace std;
int main()
{
	ISprint0Task3* date = new Service1();
	cout << "MedvedevMM\n";
	cout << "P = a+b+c\n";
	cout << "a = 10; b = 8; c = 7\n";
	cout << "result = " << date->SummV3(10, 8, 7);
	cout << endl;
}