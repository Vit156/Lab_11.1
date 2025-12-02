#include "text.h" 
#include <iostream>
#include <fstream>
#include <cstring> 

using namespace std;

bool IsFound(char* str)
{
    if (strlen(str) < 3)
        return false;

    for (int i = 0; str[i + 2] != 0; i++)
    {
        if (str[i] == '!' && str[i + 1] == '!' && str[i + 2] == '!')
        {
            return true;
        }
    }

    return false;
}

void CheckFile(const char* t) {
    ifstream fin(t);

    if (!fin.is_open()) {
        cout << "Error!" << endl;
        return;
    }
    else {
        cout << "t.txt opened!" << endl << endl;
    }

    char buffer[100];
    bool foundAny = false;

    while (fin.getline(buffer, 100)) {
        if (IsFound(buffer)) {
            foundAny = true;
            break;
        }
    }

    if (foundAny == true) {
        cout << "Yes! The file contains groups of '!!!'" << endl;
    }
    else {
        cout << "No! The file does NOT contain any '!!!'" << endl;
    }

    fin.close();
}