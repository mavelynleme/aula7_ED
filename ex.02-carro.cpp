#include <iostream>
#include <string>
using namespace std;

class Carro {
private:
    string modelo;
    string marca;
    int ano;
    string cor;

public:
    // Construtor
    Carro(string modelo, string marca, int ano, string cor) {
        this->modelo = modelo;
        this->marca = marca;
        this->ano = ano;
        this->cor = cor;
    }

    // Setters
    void setModelo(string novoModelo) {
        modelo = novoModelo;
    }

    void setMarca(string novaMarca) {
        marca = novaMarca;
    }

    void setAno(int novoAno) {
        ano = novoAno;
    }

    void setCor(string novaCor) {
        cor = novaCor;
    }

    // Método para exibir informações
    void mostrarInfo() {
        cout << "\nModelo: " << modelo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Ano: " << ano << endl;
        cout << "Cor: " << cor << endl;
    }
};

int main() {
    // Carro 1
    Carro carro1("Civic", "Honda", 2020, "Preto");

    // Carro 2
    Carro carro2("Onix", "Chevrolet", 2022, "Branco");

    cout << "=== Carro 1 ===";
    carro1.mostrarInfo();

    cout << "\n=== Carro 2 ===";
    carro2.mostrarInfo();

    // Alterando dados do carro 2
    carro2.setModelo("Corolla");
    carro2.setMarca("Toyota");
    carro2.setAno(2023);
    carro2.setCor("Prata");

    cout << "\n=== Carro 2 (Atualizado) ===";
    carro2.mostrarInfo();

    return 0;
}
