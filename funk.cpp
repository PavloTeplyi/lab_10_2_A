#include "var.h"
#include "funk.h"
#include <iostream>
#include <iomanip>
using namespace std;
using namespace Var;

namespace Funk {
    void Create(Student* p, unsigned int N) {
        int spec;
        for (int i = 0; i < N; i++) {
            cout << "Студент № " << i + 1 << ": " << endl;
            cin.get();
            cin.sync();

            cout << "   Прізвище - "; getline(cin, p[i].surname);
            cout << "   Курс - "; cin >> p[i].kurs;
            cout << "   Спеціальність (0 - Комп'ютерні науки, 1 - Інформатика, 2 - Математика та економіка, 3 - Фізика та інформатика, 4 - Трудове навчання) - "; cin >> spec;
            p[i].spec = (Spec)spec;
            cout << "   Оцінка з фізики - "; cin >> p[i].ph_mark;
            cout << "   Оцінка з математики - "; cin >> p[i].m_mark;
            cout << "   Оцінка з інформатики - "; cin >> p[i].i_mark;

            cout << endl;
        }
    }

    void Print(Student* p, unsigned int N, string* str) {
        cout << "=====================================================================================================\n";
        cout << "| № |     Прізвище      | Курс |        Спеціальність         | Математика |  Фізика  | Інформатика |\n";
        cout << "-----------------------------------------------------------------------------------------------------\n";

        for (int i = 0; i < N; i++)
        {
            cout << "| " << setw(2) << i + 1;

            cout << "| " << setw(18) << left << p[i].surname << right;

            cout << "| " << setw(4) << p[i].kurs << " ";

            cout << "| " << setw(29) << left << str[p[i].spec] << right;

            cout << "| " << setw(10) << p[i].m_mark << " "
                << "| " << setw(8) << p[i].ph_mark << " "
                << "| " << setw(11) << p[i].i_mark << " |\n";
        }

        cout << "=====================================================================================================\n\n";
    }


    void Sort(Student* p, unsigned int N)
    {
        Student tmp;
        for (int i0 = 0; i0 < N - 1; i0++)
            for (int i1 = 0; i1 < N - i0 - 1; i1++)

                if (
                    (p[i1].kurs > p[i1 + 1].kurs)

                    ||

                    (p[i1].kurs == p[i1 + 1].kurs &&
                        (p[i1].m_mark + p[i1].ph_mark + p[i1].i_mark) / 3 <
                        (p[i1 + 1].m_mark + p[i1 + 1].ph_mark + p[i1 + 1].i_mark) / 3)

                    ||

                    (p[i1].kurs == p[i1 + 1].kurs &&
                        (p[i1].m_mark + p[i1].ph_mark + p[i1].i_mark) / 3 ==
                        (p[i1 + 1].m_mark + p[i1 + 1].ph_mark + p[i1 + 1].i_mark) / 3 &&
                        p[i1].surname < p[i1 + 1].surname)
                    )
                {
                    tmp = p[i1];
                    p[i1] = p[i1 + 1];
                    p[i1 + 1] = tmp;
                }
    }

    bool BinSearch(Student* p, unsigned int N, string surname, unsigned int kurs, unsigned int mark)
    {

        int L = 0, R = N - 1, m;
        do {
            m = (L + R) / 2;
            if (p[m].surname == surname && p[m].kurs == kurs && (p[m].m_mark + p[m].ph_mark + p[m].i_mark) / 3 == mark)
                return true;
            if ((p[m].surname < surname)
                ||
                (p[m].surname == surname &&
                    p[m].kurs < kurs &&
                    (p[m].m_mark + p[m].ph_mark + p[m].i_mark) / 3 < mark)
                ||
                (p[m].surname == surname &&
                    p[m].kurs == kurs &&
                    (p[m].m_mark + p[m].ph_mark + p[m].i_mark) / 3 < mark))

            {
                L = m + 1;
            }
            else
            {
                R = m - 1;
            }
        } while (L <= R);
        return false;
    }

    int* IndexSort(Student* p, unsigned int N) {
        int* I = new int[N];
        for (int i = 0; i < N; i++)
            I[i] = i;
        int i, j, value;
        for (i = 1; i < N; i++)
        {
            value = I[i];
            for (j = i - 1;
                j >= 0 && ((p[I[j]].kurs > p[value].kurs) ||
                    (p[I[j]].kurs == p[value].kurs &&
                        (p[j].m_mark + p[j].ph_mark + p[j].i_mark) / 3 < (p[j + 1].m_mark + p[j + 1].ph_mark + p[j + 1].i_mark) / 3)
                    ||
                    p[I[j]].kurs == p[value].kurs &&
                    (p[j].m_mark + p[j].ph_mark + p[j].i_mark) / 3 == (p[j + 1].m_mark + p[j + 1].ph_mark + p[j + 1].i_mark) / 3 &&
                    p[j].surname < p[j + 1].surname);

                j--)
            {
                I[j + 1] = I[j];
            }
            I[j + 1] = value;
        }
        return I;

    }

    void PrintIndexSorted(Student* p, int* I, unsigned int N, string* str)
    {

        cout << "=====================================================================================================\n";
        cout << "| № |     Прізвище      | Курс |        Спеціальність         | Математика |  Фізика  | Інформатика |\n";
        cout << "-----------------------------------------------------------------------------------------------------\n";

        for (int i = 0; i < N; i++)
        {
            cout << "| " << setw(2) << i + 1;

            cout << "| " << setw(18) << left << p[I[i]].surname << right;

            cout << "| " << setw(4) << p[I[i]].kurs << " ";

            cout << "| " << setw(29) << left << str[p[I[i]].spec] << right;

            cout << "| " << setw(10) << p[I[i]].m_mark << " "
                << "| " << setw(8) << p[I[i]].ph_mark << " "
                << "| " << setw(11) << p[I[i]].i_mark << " |\n";
        }

        cout << "=====================================================================================================\n\n";
    }


    void Menu(Student* p, unsigned int N, string* str) {
        int menuItem;
        do {
            cout << endl << endl << endl;
            cout << "Виберіть дію:" << endl << endl;
            cout << " [1] - введення даних з клавіатури" << endl;
            cout << " [2] - вивід даних на екран" << endl;
            cout << " [3] - пошук студента у списку" << endl;
            cout << " [4] - фізичне впорядкування даних" << endl;
            cout << " [5] - індексне впорядкування даних" << endl << endl;
            cout << " [0] - вихід та завершення роботи програми" << endl << endl;
            cout << "Введіть значення: "; cin >> menuItem;
            cout << endl << endl << endl;
            switch (menuItem)
            {
            case 1:
                cout << "Кількість студентів - ";
                cin >> N;
                p = new Student[N];
                Create(p, N);
                break;
            case 2:
                Print(p, N, str);
                break;
            case 3:
            {
                cin.get();
                cin.sync();
                cout << "Введіть прізвище - ";
                string surnameb;
                getline(cin, surnameb);
                unsigned int markb;
                unsigned int kursb;
                cout << "Введіть курс - ";
                cin >> kursb;
                cout << "Ведіть середній бал - ";
                cin >> markb;

                

                bool b = BinSearch(p, N, surnameb, kursb, markb);
                if (b == true)
                    cout <<endl <<  "Такий студент є" << endl;
                else
                    cout << "Такого студента немає" << endl;

                break;
            }
            case 4:
                Sort(p, N);
                break;
            case 5:
                PrintIndexSorted(p, IndexSort(p, N), N, str);
                break;
            case 0:
                break;
            default:
                cout << "Ви ввели помилкове значення! "
                    "Слід ввести число - номер вибраного пункту меню" << endl;
            }
        } while (menuItem != 0);
    }

}
