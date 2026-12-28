#pragma once

namespace biv {

    // Пузырёк
    void bubble_sort_classic(int* arr, const int size);
    void bubble_sort_no_swapped_opt(int* arr, const int size);
    void bubble_sort_no_swapped_opt_right(int* arr, const int size);

    // Шейкер
    void shaker_sort(int* arr, const int size);
    void shaker_sort_opt_right(int* arr, const int size);

    // Чёт-нечет
    void odd_even_sort(int* arr, const int size);

    // Расчёска
    void comb_sort(int* arr, const int size);

    // Выбором
    void selection_sort(int* arr, const int size);

    // Вставками
    void insertion_sort_classic(int* arr, const int size);
    void insertion_sort_binary(int* arr, const int size);

    // Шелла
    void shell_sort(int* arr, const int size);

    // Быстрая (медиана трёх)
    void quick_sort_median3(int* arr, const int size);

    // Слиянием
    void merge_sort(int* arr, const int size);

    // Пирамидальная
    void heap_sort(int* arr, const int size);

    // Introsort
    void introsort(int* arr, const int size);

    // Поразрядные
    void msd_sort(int* arr, const int size);
    void lsd_sort(int* arr, const int size);

}