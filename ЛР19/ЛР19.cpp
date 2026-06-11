#include <iostream>
using namespace std;

template <class T>
void ZeroBetween(T Array[], int count)
{
    if (count < 3) return;

    int minIdx = 0;
    int maxIdx = 0;

    for (int i = 1; i < count; i++) 
    {
        if (Array[i] < Array[minIdx]) minIdx = i;
        if (Array[i] > Array[maxIdx]) maxIdx = i;
    }

    int startIdx = (minIdx < maxIdx) ? minIdx : maxIdx;
    int endIdx = (minIdx > maxIdx) ? minIdx : maxIdx;

    for (int i = startIdx + 1; i < endIdx; i++) 
    {
        Array[i] = 0;
    }
}

template <class T>
void PrintArray(T Array[], int count)
{
    for (int i = 0; i < count; i++) 
    {
        cout << Array[i] << " ";
    }
    cout << endl;
}

int main()
{
    setlocale(LC_CTYPE, "ukr");

    const int countInt = 6;
    int ai[countInt] = { 5, 12, 8, 3, 1, 9 };

    cout << "Початковий масив int: ";
    PrintArray(ai, countInt);

    ZeroBetween(ai, countInt);

    cout << "Масив int пiсля обнулення: ";
    PrintArray(ai, countInt);

    cout << "-----------------------" << endl;

    const int countFloat = 5;
    float af[countFloat] = { 2.5f, -1.4f, 4.2f, 9.8f, 3.1f };

    cout << "Початковий масив float: ";
    PrintArray(af, countFloat);

    ZeroBetween(af, countFloat);

    cout << "Масив float пiсля обнулення: ";
    PrintArray(af, countFloat);

    system("pause");
}