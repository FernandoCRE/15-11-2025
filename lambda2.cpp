#include <iostream>
using namespace std;


void FunCad(char* x, char (*op)(char))
{
    for (char* p = x; *p != '\0'; p++)
    {

        if (!((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z')))
            continue;

        *p = op(*p);
    }
}

int main()
{
    char cad1[] = "HOLA COMO ESTAS";
    char cad2[] = "hola Como Estas";

    // MAYUSCULA
    FunCad(cad1, [](char c) -> char {
        if (c >= 'a' && c <= 'z')
            return c - 32;
        return c;
        });

    // minuscula
    FunCad(cad2, [](char c) -> char {
        if (c >= 'A' && c <= 'Z')
            return c + 32;
        return c;
        });

    cout << "mayusculas:   " << cad1 << endl;
    cout << "minusculas:   " << cad2 << endl;

    return 0;
}
