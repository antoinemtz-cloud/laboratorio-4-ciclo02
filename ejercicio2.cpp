#include <iostream>
using namespace std; 

int main() {
    int num;
    cout << "ingrese un numero:";
    cin >> num;

    if (num < 1) {
        cout << "debe ingresar un numero mayor o igual a 1" <<endl;
    }
    else {
        cout << " los numeros del 1 hasta" << num << " son" <<endl;
        for (int i = 1; i <= num; i ++)
        {
            cout << i << " ";
        }
        cout << endl;
        }
        
        return 0;
}