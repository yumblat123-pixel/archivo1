#include <iostream>
using namespace std;
int numero1;
void funcion1() {
  if (numero1 != 0 && numero1 >0){
    for (int i = 2; i < numero1; i++) {
      if (numero1 % i == 0) {
        cout << "Numero no primo" << endl;
        return;
      }
    }
    cout << "Numero primo" << endl;
  }
}
int main() {
  cout << "Ingrese un numero: ";
  cin >> numero1;
  funcion1();
  return 0;
}