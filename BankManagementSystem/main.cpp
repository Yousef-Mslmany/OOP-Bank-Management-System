#include <iostream>
#include <iomanip>
#include "clsShowLoginScreen.h"

using namespace std;

int main()
{
    while (true)
    {
        if (!clsShowLoginScreen::ShowLoginScreen())
            break;
    }

    system("pause>0");
    return 0;
}