#pragma once
#include <string>
using namespace std;

namespace Var {
    enum Spec {
        KOMPUTERNI_NAUKU,
        INFORMATUKA,
        MATEMATUKA_TA_ECONOMIKA,
        FIZUKA_TA_INFORMATUKA,
        TRYDOVE_NAVCHANNA
    };

    struct Student {
        string surname;
        unsigned int kurs;
        Spec spec;
        unsigned int ph_mark;
        unsigned int m_mark;
        unsigned int i_mark;
    };

   // extern unsigned int N, k, k1;
   // extern Student* p;
   // extern string specstr[];
}