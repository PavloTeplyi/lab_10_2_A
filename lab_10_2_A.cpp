#include <iostream>
#include <windows.h>
#include <string>
#include <iomanip>
#include "var.h"
#include "funk.h"

using namespace std;
using namespace Var;
using namespace Funk;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    unsigned int N = 0, k = 0, k1 = 0;
    Student* p;
    string specstr[] = {
        "Ком'ютерні науки",
        "Інформатика",
        "Математика та економіка",
        "Фізика та інформатика",
        "Трудове навчання"
    };
    p = new Student[N];

    Menu(p, N, specstr);


    return 0;
}