#include "FileProcessor.h"
#include <iostream>
#include <fstream>

using namespace std;

void PrintFile(const char* fname)
{
    ifstream fin(fname);
    if (!fin.is_open())
    {
        cerr << "Помилка відкриття файлу \"" << fname << "\" для читання." << endl;
        return;
    }

    string line;
    int lineNumber = 0;
    cout << "\nВміст файлу \"" << fname << "\":\n";
    while (getline(fin, line))
    {
        lineNumber++;
        cout << lineNumber << ": " << line << endl;
    }
    cout << endl;

    fin.close();
}

bool HasPatternInLine(const string& line)
{
    if (line.length() < 3)
    {
        return false;
    }

    for (size_t idx = 1; idx + 1 < line.length(); idx++)
    {
        if (line[idx - 1] == 'n' && line[idx + 1] == 'o')
        {
            return true;
        }
    }

    return false;
}

bool HasNeighboringNO(const char* fname, int& foundLine, int& foundPos)
{
    foundLine = 0;
    foundPos = 0;

    ifstream fin(fname);
    if (!fin.is_open())
    {
        return false;
    }

    string line;
    int lineNumber = 0;

    while (getline(fin, line))
    {
        lineNumber++;
        if (line.length() < 3)
        {
            continue;
        }

        for (size_t idx = 1; idx + 1 < line.length(); idx++)
        {
            if (line[idx - 1] == 'n' && line[idx + 1] == 'o')
            {
                foundLine = lineNumber;
                foundPos = static_cast<int>(idx) + 1;
                fin.close();
                return true;
            }
        }
    }

    fin.close();
    return false;
}