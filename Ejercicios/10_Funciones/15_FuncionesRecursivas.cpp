#include <iostream>
using namespace std;

void cuentaRegresiva(int n) {
    if (n == 0) {
        cout << "¡Despegue!" << endl;
        return;
    }
    cout << n << endl;
    cuentaRegresiva(n - 1);
}

int main() {
    cuentaRegresiva(5);
    return 0;
}