// Tyuiu.MedvedevMM.Sprint0.Task5.V1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib.cpp"

using namespace std;
int main()
{
    ISprint0Task5* serviceV1 = new ServiceV1();
    cout << "Medvedev\a\t" << "Matvei\t" << "Maksimovich\n";
    cout << endl;
    cout << "Task5.V1\n";
    cout << "Result 9 * 7,5 * 5 = " << serviceV1 ->Zadacha(9, 7.5, 5);

    cout << endl;
    cout << endl;

    ISprint0Task5* serviceV2 = new ServiceV2();
    cout << "Task5.V2\n";
    cout << "Result 2,75 * 7 + 0,5 * 7 = " << serviceV2->Zadacha(2.75, 0.5, 7);

    cout << endl;
    cout << endl;

    ISprint0Task5* serviceV3 = new ServiceV3();
    cout << "Task5.V3\n";
    cout << "Result (5,45 + 3) + 2,5  = " << serviceV3->Zadacha(5.45, 2.5, 3);

    cout << endl;
    cout << endl;

    ISprint0Task5* serviceV4 = new ServiceV4();
    cout << "Task5.V4\n";
    cout << "Result ((67 * 2) * 8,5 * 6,5)/100 = " << serviceV4->Zadacha(67, 8.5, 6.5);

    cout << endl;
    cout << endl;

    ISprint0Task5* serviceV5 = new ServiceV5();
    cout << "Task5.V5\n";
    cout << "Result 4+5+6+((4*5)/2) = " << serviceV5->Zadacha(4, 5, 6);
    cout << endl;
    

}
