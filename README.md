# Лабораторна робота №9

**Виконав:** студент групи 4СОМ Кланцатий Костянтин

**Варіант:** №3

**Тема: Опрацювання однозв’язних списків.**

**Мета:** *набути практичних навичок створення та застосування однозв’язних списків за допомогою контейнера forward_list..*

---

## Завдання 1. «Створити однозв’язний список із дійсних чисел. Вставте у список число 1,5 після кожного від’ємного елемента».
**Код:**
```
#include <iostream>
#include <forward_list>
#include <iomanip>

using namespace std;

void printList(const forward_list<double>& lst) {
    for (double val : lst) {
        cout << fixed << setprecision(2) << val << "  ";
    }
    cout << endl;
}

int main() {
    forward_list<double> numbers;
    int n;
    
    cout << "Введіть кількість елементів списку: ";
    cin >> n;

    cout << "Введіть " << n << " дійсних чисел:" << endl;
    auto it = numbers.before_begin();
    for (int i = 0; i < n; ++i) {
        double value;
        cin >> value;
        it = numbers.insert_after(it, value);
    }

    cout << "\nПочатковий список: ";
    printList(numbers);

    for (auto current = numbers.begin(); current != numbers.end(); ++current) {
        if (*current < 0) {
            current = numbers.insert_after(current, 1.5);
        }
    }

    cout << "Список після вставки 1.5: ";
    printList(numbers);

    return 0;
}
```

<img width="1896" height="901" alt="image" src="https://github.com/user-attachments/assets/a04f824a-38a2-4711-a562-4e15a83d169f" />

---

## Завдання 2. «Створити список прізвищ учнів. Відсортуйте список за абеткою та виведіть його на екран».
**Код:**
```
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
```

<img width="1896" height="822" alt="image" src="https://github.com/user-attachments/assets/86db3be3-58d0-4f0c-987c-a7df50d61f7d" />

---

## Висновок
**Висновок:**
Під час виконання лабораторної роботи № 9 набуто практичних навичок створення, заповнення та опрацювання однозв’язних списків у мові програмування C++ за допомогою стандартного контейнера `std::forward_list`. Засвоєно особливості односпрямованої навігації по списку з використанням ітераторів (`begin()`, `end()`, `before_begin()`), а також відпрацьовано основні методи модифікації та впорядкування даних — вставку елементів після заданої позиції (`insert_after()`) та лексикографічне сортування (`sort()`).
