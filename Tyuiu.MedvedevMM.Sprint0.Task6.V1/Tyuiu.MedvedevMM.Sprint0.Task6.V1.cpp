// Tyuiu.MedvedevMM.Sprint0.Task6.V1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "../Tyuiu.MedvedevMM.Sprint0.Task6.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task6.V1.Lib.cpp"

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    ISprint0Task6* serviceV1 = new ServiceV1();
    cout << "Medvedev\a\t" << "Matvei\t" << "Maksimovich\n";
    cout << endl;
    cout << "Task6.V1\n";
    cout << "Введите переменную x : \n";
    int a; 
    cin >> a;
    cout << "Введите переменную y : \n";
    int b; 
    cin >> b;
    cout << "Result (x / 3) / y + 6 = " << serviceV1->Zuul(a, b);

    cout << endl;
    cout << endl;

    ISprint0Task6* serviceV2 = new ServiceV2();
    cout << "Task6.V2\n";
    cout << "Введите переменную x : \n";
    int c;
    cin >> c;
    cout << "Введите переменную y : \n";
    int d;
    cin >> d;
    cout << "Result (x / 3) / y + 6 = " << serviceV2->Zuul(c, d);

    cout << endl;
    cout << endl;

    ISprint0Task6* serviceV3 = new ServiceV3();
    cout << "Task6.V3\n";
    cout << "Введите переменную x : \n";
    int e;
    cin >> e;
    cout << "Введите переменную y : \n";
    int f;
    cin >> f;
    cout << "Result (x / 3) / y + 6 = " << serviceV3->Zuul(e, f);

    cout << endl;
    cout << endl;

    ISprint0Task6* serviceV4 = new ServiceV4();
    cout << "Task6.V4\n";
    cout << "Введите переменную x : \n";
    int g;
    cin >> g;
    cout << "Введите переменную y : \n";
    int h;
    cin >> h;
    cout << "Result (x / 3) / y + 6 = " << serviceV4->Zuul(g, h);

    cout << endl;
    cout << endl;

    ISprint0Task6* serviceV5 = new ServiceV5();
    cout << "Task6.V5\n";
    cout << "Введите переменную x : \n";
    int v;
    cin >> v;
    cout << "Введите переменную y : \n";
    int n;
    cin >> n;
    cout << "Result (x / 3) / y + 6 = " << serviceV5->Zuul(v, n);
    cout << endl;
}
