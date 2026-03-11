#include <iostream>
using namespace std;

class Carro {
private:
    int velocidade;

public:
    Carro() {
        velocidade = 0;
    }

    void acelerar(int taxa) {
        velocidade += taxa;
    }

    void mostrarVelocidade() {
        cout << "Velocidade final: " << velocidade << " km/h" << endl;
    }
};

int main() {
    Carro meuCarro;

    meuCarro.acelerar(10);
    meuCarro.acelerar(20);

    meuCarro.mostrarVelocidade();

    return 0;
}