#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(const int* a, const int size);
bool IsSelected(const int value, const int index);
int Count(const int* a, const int size);
int Sum(const int* a, const int size);
void Zero(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL));

    const int n = 26;
    int a[n];

    Create(a, n, -40, 20);
    Print(a, n);

    cout << "Count = " << Count(a, n) << endl;
    cout << "Sum   = " << Sum(a, n) << endl;

    Zero(a, n);
    Print(a, n);
    return 0;
}

// формування масиву випадковими числами з діапазону [Low, High]
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// виведення масиву в один рядок
void Print(const int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// критерій: всі, крім додатних або з непарними індексами
bool IsSelected(const int value, const int index)
{
    return !(value > 0 || index % 2 != 0);
}

// кількість елементів, що задовольняють критерію
int Count(const int* a, const int size)
{
    int k = 0;
    for (int i = 0; i < size; i++)
        if (IsSelected(a[i], i))
            k++;
    return k;
}

// сума елементів, що задовольняють критерію
int Sum(const int* a, const int size)
{
    int s = 0;
    for (int i = 0; i < size; i++)
        if (IsSelected(a[i], i))
            s += a[i];
    return s;
}

// заміна вибраних елементів нулями
void Zero(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (IsSelected(a[i], i))
            a[i] = 0;
}
