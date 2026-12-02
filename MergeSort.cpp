#include "MergeSort.hpp"

// Inicializa os números e prepara o vector auxiliar.
MergeSort::MergeSort(const std::vector<int>& numeros)
    : _numeros(numeros), _auxiliar(numeros.size())
{
}

// Inicia a ordenação quando existem pelo menos dois elementos.
void MergeSort::ordenar()
{
    if (_numeros.size() > 1)
        dividir(0, _numeros.size() - 1);
}

// Divide recursivamente o vector e intercala as partes ordenadas.
void MergeSort::dividir(std::size_t inicio, std::size_t fim)
{
    std::size_t meio;

    if (inicio >= fim)
        return;

    meio = inicio + (fim - inicio) / 2;

    dividir(inicio, meio);
    dividir(meio + 1, fim);

    intercalar(inicio, meio, fim);
}

// Junta duas partes ordenadas numa única sequência ordenada.
void MergeSort::intercalar(
    std::size_t inicio,
    std::size_t meio,
    std::size_t fim)
{
    std::size_t esquerda = inicio;
    std::size_t direita = meio + 1;
    std::size_t posicao = inicio;

    while (esquerda <= meio && direita <= fim)
    {
        if (_numeros[esquerda] <= _numeros[direita])
            _auxiliar[posicao++] = _numeros[esquerda++];
        else
            _auxiliar[posicao++] = _numeros[direita++];
    }

    while (esquerda <= meio)
        _auxiliar[posicao++] = _numeros[esquerda++];

    while (direita <= fim)
        _auxiliar[posicao++] = _numeros[direita++];

    posicao = inicio;
    while (posicao <= fim)
    {
        _numeros[posicao] = _auxiliar[posicao];
        posicao++;
    }
}

// Devolve uma referência constante aos números ordenados.
const std::vector<int>& MergeSort::obterNumeros() const
{
    return _numeros;
}
