#include "MergeSort.hpp"

#include <iostream>
#include <cstdlib>
#include <cerrno>
#include <climits>

// Converte uma string para inteiro e verifica os limites permitidos.
bool converterNumero(const char *argumento, int& numero)
{
    char *fim;
    long valor;

    errno = 0;
    valor = std::strtol(argumento, &fim, 10);

    if (argumento == fim || *fim != '\0' || errno == ERANGE)
        return false;

    if (valor < INT_MIN || valor > INT_MAX)
        return false;

    numero = static_cast<int>(valor);
    return true;
}

// Recebe, valida e apresenta os números ordenados.
int main(int argc, char **argv)
{
    std::vector<int> numeros;
    int numero;

    if (argc < 2)
    {
        std::cerr << "Erro: informe pelo menos um numero." << std::endl;
        return 1;
    }

    for (int i = 1; i < argc; i++)
    {
        if (!converterNumero(argv[i], numero))
        {
            std::cerr << "Erro: argumento invalido: "
                      << argv[i] << std::endl;
            return 1;
        }

        numeros.push_back(numero);
    }

    MergeSort ordenacao(numeros);
    ordenacao.ordenar();

    const std::vector<int>& resultado = ordenacao.obterNumeros();

    for (std::size_t i = 0; i < resultado.size(); i++)
    {
        if (i > 0)
            std::cout << " ";

        std::cout << resultado[i];
    }

    std::cout << std::endl;
    return 0;
}
