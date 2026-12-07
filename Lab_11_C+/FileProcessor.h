#pragma once

#include <string>

// Виводить вміст існуючого текстового файлу на екран з нумерацією рядків
void PrintFile(const char* fname);

// Перевіряє, чи в одному рядку існує символ, для якого
// попередній символ — 'n', а наступний — 'o'
bool HasPatternInLine(const std::string& line);

// Послідовно сканує файл і визначає, чи є позиція з сусідніми 'n' (зліва) та 'o' (справа).
// При знаходженні записує 1-базові координати у foundLine та foundPos.
bool HasNeighboringNO(const char* fname, int& foundLine, int& foundPos);