#include <iostream>
#include <string>
using namespace std;

int main () {
    string forma;
    float a1 = 0, a2 = 0, a3 = 0;
    float volume = 0;

    cout << "=== calculadora de volume ===\n";
    cout << "digite a forma (paralelepipedo, cubo, cilindro, prisma, piramide): ";
    cin >> forma;

    if (forma == "paralelepipedo") {
        cout << "digite o comprimento: ";
        cin >> a1;
        cout << "digite a largura: ";
        cin >> a2;
        cout << "digite a altura: ";
        cin >> a3;
        volume = a1 * a2 * a3;
    }
    else if (forma == "cubo") {
        cout << "digite o lado: ";
        cin >> a1;
        volume = a1 * a1 * a1;
    }
    else if (forma == "cilindro") {
        cout << "digite a altura: ";
        cin >> a3;
        cout << "digite o raio: ";
        cin >> a2;
        volume = 3.14 * (a2 * a2) * a3;
    }
    else if (forma == "prisma") {
        cout << "digite a área da base: ";
        cin >> a1;
        cout << "digite a altura: ";
        cin >> a2;
        volume = a1 * a2;
    }
    else if (forma == "piramide") {
        cout << "digite a área da base: ";
        cin >> a1;
        cout << "digite a altura: ";
        cin >> a2;
        volume = (a1 * a2) / 3.0;
    }
    else {
        cout << "erro: Forma nao reconhecida." << endl;
        return 1;
    }

    cout << "O volume dessa forma é: " << volume << endl;

    return 0;
}
