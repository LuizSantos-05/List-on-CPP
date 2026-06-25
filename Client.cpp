#include <iostream>
#include "Lista.h"

using namespace std;

typedef int TIPO;

int main()
{
    int tamanho;
    while (true)
    {
        cout << "Qual o tamanho da lista?\n>> ";
        cin >> tamanho;
        if (tamanho > 0 && tamanho <= 100)
            break;
        else
            cout << "\033[31mErro: Tamanho invalido\033[0m\n";
    }

    Lista<TIPO> lista(tamanho);

    while (true)
    {
        int opcao;
        cout << "\n0  -> Sair\n"
             << "1  -> Posicao do dado\n"
             << "2  -> Dado na lista\n"
             << "3  -> Adicionar dado\n"
             << "4  -> Adicionar dado no inicio\n"
             << "5  -> Adicionar dado na posicao\n"
             << "6  -> Adicionar dado na ordem\n"
             << "7  -> Retirar dado\n"
             << "8  -> Retirar dado no inicio\n"
             << "9  -> Retirar dado na posicao\n"
             << "10 -> Retirar dado especifico\n"
             << "11 -> Imprimir lista\n"
             << ">> ";

        cin >> opcao;

        if (opcao == 0)
            break;

        TIPO dado;
        int posicao;
        switch (opcao)
        {
        case 1:
            cout << "Dado: ";
            cin >> dado;
            cout << "Posicao: " << lista.posicao(dado) << endl;
            break;
        case 2:
            cout << "Dado: ";
            cin >> dado;
            if (lista.contem(dado))
                cout << "\033[32mSim, dado esta na lista\033[0m\n";
            else
                cout << "\033[31mNao, dado nao esta na lista\033[0m\n";
            break;
        case 3:
            cout << "Dado: ";
            cin >> dado;
            lista.adiciona(dado);
            break;
        case 4:
            cout << "Dado: ";
            cin >> dado;
            lista.adicionaInicio(dado);
            break;
        case 5:
            cout << "Posicao: ";
            cin >> posicao;
            cout << "Dado: ";
            cin >> dado;
            lista.adicionaPosicao(posicao, dado);
            break;
        case 6:
            cout << "Dado: ";
            cin >> dado;
            lista.adicionaOrdem(dado);
            break;
        case 7:
            cout << "Dado retirado: " << lista.retira() << endl;
            break;
        case 8:
            cout << "Dado retirado: " << lista.retiraInicio() << endl;
            break;
        case 9:
            cout << "Posicao: ";
            cin >> posicao;
            cout << "Dado retirado: " << lista.retiraPosicao(posicao) << endl;
            break;
        case 10:
            cout << "Dado: ";
            cin >> dado;
            cout << "Dado retirado: " << lista.retiraEspecifico(dado) << endl;
            break;
        case 11:
            lista.imprimirLista();
            break;
        default:
            cout << "\033[31mErro: Opcao invalida\033[0m\n";
        }
    }
    return 0;
}