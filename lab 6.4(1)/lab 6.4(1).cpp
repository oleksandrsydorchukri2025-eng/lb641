#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>
using namespace std;

// Генерація динамічного масиву
void g(int* a, int n) {
    for (int i = 0; i < n; i++)
        a[i] = rand() % 19 - 9;  // діапазон [-9; 9]
}

// Вивід масиву
void h(int* a, int n) {
    for (int i = 0; i < n; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// Добуток елементів із парними номерами
int prodEven(int* a, int n) {
    int p = 1;
    for (int i = 0; i < n; i += 2)
        p *= a[i];
    return p;
}

// Сума елементів між першим і останнім нулями
int sumBetweenZeros(int* a, int n) {
    int first = -1, last = -1;
    for (int i = 0; i < n; i++)
        if (a[i] == 0) {
            if (first == -1) first = i;
            last = i;
        }

    if (first == -1 || first == last)
        return 0; // менше двох нулів

    int sum = 0;
    for (int i = first + 1; i < last; i++)
        sum += a[i];
    return sum;
}

// Перетворення масиву (додатні — спочатку)
void transform(int* a, int n) {
    int* temp = new int[n];
    int idx = 0;

    for (int i = 0; i < n; i++)
        if (a[i] >= 0) temp[idx++] = a[i];
    for (int i = 0; i < n; i++)
        if (a[i] < 0) temp[idx++] = a[i];

    for (int i = 0; i < n; i++)
        a[i] = temp[i];

    delete[] temp;
}

int main() {
    srand(time(0));
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* a = new int[n];

    g(a, n);
    cout << "Original array:" << endl;
    h(a, n);

    int product = prodEven(a, n);
    cout << "Product of even-index elements: " << product << endl;

    int sum = sumBetweenZeros(a, n);
    cout << "Sum between first and last zeros: " << sum << endl;

    transform(a, n);
    cout << "Transformed array:" << endl;
    h(a, n);

    delete[] a;
    return 0;
}
