#include <iostream>
using namespace std;

int main(){
    int edad;
    cout << "ingrese la edad del cliente : ";
    cin >> edad;

    if (edad < 12) {
    cout << "el precio del boleto es $3" << endl;
}
else if (edad >= 12 and edad <=17)
{
    cout << "el precio del boleto es $5" << endl;
}
else if (edad >= 18 and edad <= 59)
{
    cout << "el precio del boleto es 7 " <<endl; 
}
else {
    cout << "el precio del boleto es $4" <<endl;
}

return 0;
}