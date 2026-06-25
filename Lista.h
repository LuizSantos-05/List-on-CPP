#pragma once

#include <iostream>
#include <stdexcept>

using namespace std;

const int MAXLISTA = 100;

template <typename T>
class Lista
{
private:
    T *Dados;
    int Ultimo;
    int Tam;

public:
    Lista()
    {
        Tam = MAXLISTA;
        Dados = new T[Tam];
        Ultimo = -1;
    }
    Lista(int tam)
    {
        Dados = new T[tam];
        Tam = tam;
        Ultimo = -1;
    }
    ~Lista()
    {
        delete[] Dados;
    }

    bool listaCheia()
    {
        return Ultimo == Tam - 1;
    }

    bool listaVazia()
    {
        return Ultimo == -1;
    }

    void limpaLista()
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            for (int i = 0; i <= Ultimo; i++)
                Dados[i] = T{};

            Ultimo = -1;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
        }
    }

    int posicao(T dado)
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            for (int i = 0; i <= Ultimo; i++)
            {
                if (Dados[i] == dado)
                    return i;
            }
            cout << "\033[31mErro: Dado nao encontrado\033[0m\n";
            return -1;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
            return -1;
        }
    }

    bool contem(T dado)
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            for (int i = 0; i <= Ultimo; i++)
            {
                if (Dados[i] == dado)
                    return true;
            }
            return false;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
            return false;
        }
    }

    void adiciona(T dado)
    {
        try
        {
            if (listaCheia())
                throw runtime_error("\033[31mErro: Lista cheia\033[0m\n");

            Ultimo++;
            Dados[Ultimo] = dado;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
        }
    }

    void adicionaInicio(T dado)
    {
        try
        {
            if (listaCheia())
                throw runtime_error("\033[31mErro: Lista cheia\033[0m\n");

            for (int i = Ultimo; i >= 0; i--)
                Dados[i + 1] = Dados[i];

            Dados[0] = dado;
            Ultimo++;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
        }
    }

    void adicionaPosicao(int pos, T dado)
    {
        try
        {
            if (listaCheia())
                throw runtime_error("\033[31mErro: Lista cheia\033[0m\n");

            if (pos < 0 || pos > Ultimo + 1)
                throw runtime_error("\033[31mErro: Posicao invalida\033[0m\n");

            for (int i = Ultimo; i >= pos; i--)
                Dados[i + 1] = Dados[i];

            Dados[pos] = dado;
            Ultimo++;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
        }
    }

    void adicionaOrdem(T dado)
    {
        try
        {
            if (listaCheia())
                throw runtime_error("\033[31mErro: Lista cheia\033[0m\n");

            bool adicionado = false;
            for (int i = 0; i <= Ultimo; i++)
            {
                if (Dados[i] > dado)
                {
                    for (int j = Ultimo; j >= i; j--)
                        Dados[j + 1] = Dados[j];

                    Dados[i] = dado;
                    Ultimo++;
                    adicionado = true;
                    break;
                }
            }
            if (!adicionado)
                adiciona(dado);
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
        }
    }

    T retira()
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            T temp = Dados[Ultimo];
            Dados[Ultimo] = T{};
            Ultimo--;
            return temp;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
            return T{};
        }
    }

    T retiraInicio()
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            T temp = Dados[0];
            for (int i = 0; i < Ultimo; i++)
                Dados[i] = Dados[i + 1];

            Dados[Ultimo] = T{};
            Ultimo--;
            return temp;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
            return T{};
        }
    }

    T retiraPosicao(int pos)
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            if (pos < 0 || pos > Ultimo)
                throw runtime_error("\033[31mErro: Posicao invalida\033[0m\n");

            T temp = Dados[pos];
            for (int i = pos; i < Ultimo; i++)
                Dados[i] = Dados[i + 1];

            Dados[Ultimo] = T{};
            Ultimo--;
            return temp;
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
            return T{};
        }
    }

    T retiraEspecifico(T dado)
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            for (int i = 0; i <= Ultimo; i++)
            {
                if (Dados[i] == dado)
                {
                    for (int j = i; j < Ultimo; j++)
                        Dados[j] = Dados[j + 1];

                    Dados[Ultimo] = T{};
                    Ultimo--;
                    return dado;
                }
            }
            cout << "\033[31mErro: Dado nao encontrado\033[0m\n";
            return T{};
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
            return T{};
        }
    }

    void imprimirLista()
    {
        try
        {
            if (listaVazia())
                throw runtime_error("\033[31mErro: Lista vazia\033[0m\n");

            cout << "[ ";
            for (int i = 0; i <= Ultimo; i++)
            {
                cout << Dados[i];
                if (i < Ultimo)
                    cout << " -> ";
            }
            cout << " ]\n";
            cout << "\033[32m[ " << Ultimo + 1 << " elemento(s) ]\033[0m\n";
        }
        catch (runtime_error &e)
        {
            cerr << e.what();
        }
    }
};
