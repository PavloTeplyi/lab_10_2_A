#pragma once
#include "var.h"
#include <string>
using namespace std;
using namespace Var;

namespace Funk {
    void Create(Student* p, unsigned int N);
    void Print(Student* p, unsigned int N, string* str);
    void Sort(Student* p, unsigned int N);
    void Menu(Student* p, unsigned int N, string* str);
    int* IndexSort(Student* p, unsigned int N);
    void PrintIndexSorted(Student* p, int* I, unsigned int N, string* str);
}