#include <iostream>

using namespace std;

void reacomoda(int* ini, int* fin, bool(*op)(int))
{
    int* r = fin + 1;
    int* p = ini;
    while (p < r)
    {
        if (op(*p))
            p++;
        else
        {
            for (int* q = fin; q > p; q--)
                swap(*q, *p);
            r--;
        }
    }
}

int main()
{
    int A[10] = { 1,2,3,4,5,6,7,8,9,10 };

    cout << "array antes del reacomodo" << endl;
    for (int i = 0; i < 10; i++)
        cout << A[i] << " ";
    cout << endl<<endl;


    reacomoda(A, A + 9, [](int x) {
        return x % 3 == 0;
        });

    cout << "multiplo de 3" << endl;
    for (int i = 0; i < 10; i++)
        cout << A[i] << " ";
    cout << endl << endl;



    reacomoda(A, A + 9, [](int x) {
        return x % 2 == 0;
        });

    cout << "pares" << endl;
    for (int i = 0; i < 10; i++)
        cout << A[i] << " ";
    cout << endl;

    return 0;
}