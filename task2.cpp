#include <iostream>
#include <forward_list>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

void printSurnames(const forward_list<string>& lst) {
    int index = 1;
    for (const string& surname : lst) {
        cout << index++ << ". " << surname << endl;
    }
}

int main() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    forward_list<string> surnames = {
        "Шевченко",
        "Бондаренко",
        "Коваленко",
        "Мельник",
        "Ткаченко",
        "Кравченко",
        "Авраменко"
    };

    cout << "Початковий список прізвищ:" << endl;
    printSurnames(surnames);

    surnames.sort();

    cout << "\nВідсортований список за абеткою:" << endl;
    printSurnames(surnames);

    return 0;
}
