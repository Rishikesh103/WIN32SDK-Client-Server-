#include <iostream>
#include <windows.h>
typedef int (*FPTR)(int, int);

int main()
{
    std::cout << "inside you\n";

    HINSTANCE hdll = LoadLibrary(L"ServerLB.dll");

    if (hdll == NULL)
    {
        std::cout << "unable to load lib\n";
        return -1;
    }

    FPTR ptr = (FPTR)GetProcAddress(hdll, "Addition");

    if (ptr == NULL)
    {
        std::cout << "unable to get address of function\n";
        return 1;
    }

    int iRet = ptr(10, 11);

    std::cout << "addition is :" << iRet << "\n";

    FreeLibrary(hdll);

    return 0;
}


