#include <iostream>
using namespace std;

//* ESCRIBIR UN NUMERO BINARIO AL DERECHO

// pre: se escribe un numero natural
// post: se escribe su equivalente en binario
void write_bin(int n)
{
    if (n < 2)
    {
        cout << n << endl;
    }
    else
    {
        //!! int z = write_bin(n % 2);

        write_bin(n / 2)

                cout
            << n % 2;
    }
}

int main()
{
    int n;
    while (cin >> n)
    {
        cout << n << "--->";
        write_bin(n);
        cout << endl;
    }
}