#include <iostream>
#include "FileProcessor.h"

using namespace std;

int main()
{
    char fname[260];
    cout << "Введіть ім'я текстового файлу: ";
    cin.getline(fname, sizeof(fname));

    PrintFile(fname);

    int foundLine = 0;
    int foundPos = 0;
    bool exists = HasNeighboringNO(fname, foundLine, foundPos);

    if (exists)
    {
        cout << "Умову виконано: знайдено позицію (рядок "
            << foundLine << ", позиція " << foundPos
            << "), де попередній символ - 'n', а наступний - 'o'." << endl;
    }
    else
    {
        cout << "Умову не виконано: у файлі немає таких позицій." << endl;
    }

    return 0;
}