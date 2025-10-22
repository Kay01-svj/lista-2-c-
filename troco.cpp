#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double precoUnitario, dinheiroRecebido, troco, total;
    int quantidade;
    
    cout << "Preco unitario do produto: ";
    cin >> precoUnitario;
    cout << "Quantidade comprada: ";
    cin >> quantidade;
    cout << "Dinheiro recebido: ";
    cin >> dinheiroRecebido;
    
    total = precoUnitario * quantidade;
    
    if (dinheiroRecebido >= total) {
        troco = dinheiroRecebido - total;
        cout << fixed << setprecision(2);
        cout << "TROCO = R$ " << troco << endl;
    } else {
        double falta = total - dinheiroRecebido;
        cout << fixed << setprecision(2);
        cout << "DINHEIRO INSUFICIENTE. FALTAM R$ " << falta << endl;
    }
    
    return 0;
}