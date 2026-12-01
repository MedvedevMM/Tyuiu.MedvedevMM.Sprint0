// Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib.cpp : Defines the functions for the static library.
//

#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

// TODO: This is an example of a library function
class ServiceV1 :public ISprint0Task5
{
	virtual int Zadacha(float a, float b, float c)
	{
		return (a * b * c);
	}
};

class ServiceV2 :public ISprint0Task5
{
	virtual int Zadacha(float a, float b, float c)
	{
		return a * c + b * c;
	}
};

class ServiceV3 :public ISprint0Task5
{
	virtual int Zadacha(float a, float b, float c)
	{
		return (a + c) + b;
	}
};

class ServiceV4 :public ISprint0Task5
{
	virtual int Zadacha(float a, float b, float c)
	{
		return ((a * 2)*b*c)/100;
	}
};

class ServiceV5 :public ISprint0Task5
{
	virtual int Zadacha(float a, float b, float c)
	{
		return a+b+c+((a*b)/2);
	}
};
