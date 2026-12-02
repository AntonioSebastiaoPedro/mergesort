#ifndef MERGE_SORT_HPP
#define MERGE_SORT_HPP

#include <cstddef>
#include <vector>

class MergeSort
{
private:
    std::vector<int> _numeros;
    std::vector<int> _auxiliar;

    // Divide o vector em duas partes até restar um elemento.
    void dividir(std::size_t inicio, std::size_t fim);

    // Intercala duas partes ordenadas numa única sequência.
    void intercalar(std::size_t inicio, std::size_t meio, std::size_t fim);

public:
    // Inicializa a classe com os números recebidos.
    MergeSort(const std::vector<int>& numeros);

    // Inicia o processo de ordenação.
    void ordenar();

    // Devolve os números depois da ordenação.
    const std::vector<int>& obterNumeros() const;
};

#endif
