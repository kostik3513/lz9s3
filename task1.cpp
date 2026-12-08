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
