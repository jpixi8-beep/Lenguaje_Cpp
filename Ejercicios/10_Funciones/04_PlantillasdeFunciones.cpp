#include <iostream>
using namespace std;

template <typename T>
T obtenerMayor(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Mayor entre 10 y 20: " << obtenerMayor(10, 20) << endl;
    cout << "Mayor entre 5.5 y 2.3: " << obtenerMayor(5.5, 2.3) << endl;
    cout << "Mayor entre 'a' y 'z': " << obtenerMayor('a', 'z') << endl;
    return 0;
}