#include <windows.h>
#include <iostream>
#include "pch.h"
using namespace std;

extern "C" __declspec(dllexport) int Addition(int, int);

int Addition(int A, int B)
{
	return A + B;
}