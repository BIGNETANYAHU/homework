#include "sort.hpp"
#include <cmath>

namespace {
    void msd_sort_rec(int* a, int l, int r, int bit) {
        if (r - l <= 1 || bit < 0) return;
        int left = l, right = r - 1;
        while (left <= right) {
            while (left <= right && ((((unsigned)a[left] ^ 0x80000000u) >> bit) & 1u) == 0) ++left;
            while (left <= right && ((((unsigned)a[right] ^ 0x80000000u) >> bit) & 1u) == 1) --right;
            if (left < right) {
                int temp = a[left];
                a[left] = a[right];
                a[right] = temp;
                ++left;
                --right;
            }
        }
        msd_sort_rec(a, l, left, bit - 1);
        msd_sort_rec(a, left, r, bit - 1);
    }

    void heapify(int* arr, int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        if (left < n && arr[left] > arr[largest]) {
            largest = left;
        }
        if (right < n && arr[right] > arr[largest]) {
            largest = right;
        }
        if (largest != i) {
            int temp = arr[i];
            arr[i] = arr[largest];
            arr[largest] = temp;
            heapify(arr, n, largest);
        }
    }

    void introsort_util(int* arr, int size, int depth_limit) {
        if (size <= 1) {
            return;
        }
        if (depth_limit == 0) {
            biv::heap_sort(arr, size);
            return;
        }
        int mid = size / 2;
        biv::quick_sort_median3(arr, size);
        introsort_util(arr, mid, depth_limit - 1);
        introsort_util(arr + mid, size - mid, depth_limit - 1);
    }
}

void biv::bubble_sort_classic(int* arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void biv::bubble_sort_no_swapped_opt(int* arr, const int size) {
    bool swapped;
    for (int i = 0; i < size - 1; i++) {
        swapped = false;
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

void biv::bubble_sort_no_swapped_opt_right(int* arr, const int size) {
    bool swapped;
    int last_swapped_index = size - 1;
    for (int i = 0; i < size - 1; i++) {
        swapped = false;
        int new_last_swapped_index = 0;
        for (int j = 0; j < last_swapped_index; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
                new_last_swapped_index = j;
            }
        }
        last_swapped_index = new_last_swapped_index;
        if (!swapped) {
            break;
        }
	}
}

void biv::shaker_sort(int* arr, const int size) {
    int left = 0;
    int right = size - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
            }
        }
        right--;
        for (int i = right; i > left; i--) {
            if (arr[i] < arr[i - 1]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
            }
        }
        left++;
    }
}

void biv::shaker_sort_opt_right(int* arr, const int size) {
    int left = 0;
    int right = size - 1;
    int last_swapped_index;
    while (left < right) {
        last_swapped_index = left;
        for (int i = left; i < right; i++) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                last_swapped_index = i;
            }
        }
        right = last_swapped_index;
        for (int i = right; i > left; i--) {
            if (arr[i] < arr[i - 1]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
                last_swapped_index = i;
            }
        }
        left = last_swapped_index;
    }
}

void biv::odd_even_sort(int* arr, const int size) {
    bool sorted = false;
    while (!sorted) {
        sorted = true;
        for (int i = 1; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                sorted = false;
            }
        }
        for (int i = 0; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                sorted = false;
            }
        }
    }
}

void biv::comb_sort(int* arr, const int size) {
    const double shrink_factor = 1.3;
    int gap = size;
    bool swapped = true;
    while (gap > 1 || swapped) {
        gap = static_cast<int>(gap / shrink_factor);
        if (gap < 1) {
            gap = 1;
        }
        swapped = false;
        for (int i = 0; i + gap < size; i++) {
            if (arr[i] > arr[i + gap]) {
                int temp = arr[i];
                arr[i] = arr[i + gap];
                arr[i + gap] = temp;
                swapped = true;
            }
        }
    }
}

void biv::selection_sort(int* arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        int min_index = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        if (min_index != i) {
            int temp = arr[i];
            arr[i] = arr[min_index];
            arr[min_index] = temp;
        }
    }
}

void biv::insertion_sort_classic(int* arr, const int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void biv::insertion_sort_binary(int* arr, const int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int left = 0;
        int right = i - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] > key) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        for (int j = i - 1; j >= left; j--) {
            arr[j + 1] = arr[j];
        }
        arr[left] = key;
    }
} 

void biv::shell_sort(int* arr, const int size) {
    for (int gap = size / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < size; i++) {
            int key = arr[i];
            int j = i;
            while (j >= gap && arr[j - gap] > key) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = key;
        }
    }
}

void biv::quick_sort_median3(int* arr, const int size) {
    if (size <= 1) return;
    int mid = size / 2;
    int first = arr[0];
    int middle = arr[mid];
    int last = arr[size - 1];

    int pivot;
    if ((first <= middle && middle <= last) || (last <= middle && middle <= first)) {
        pivot = middle;
    }
    else if ((middle <= first && first <= last) || (last <= first && first <= middle)) {
        pivot = first;
    }
    else {
        pivot = last;
    }

    int i = 0;
    int j = size - 1;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
    quick_sort_median3(arr, j + 1);
    quick_sort_median3(arr + i, size - i);
}

void biv::merge_sort(int* arr, const int size) {
    if (size <= 1) {
        return;
    }
    int mid = size / 2;
    merge_sort(arr, mid);
    merge_sort(arr + mid, size - mid);
    int* temp = new int[size];
    int i = 0, j = mid, k = 0;
    while (i < mid && j < size) {
        if (arr[i] < arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
        }
    }
    while (i < mid) {
        temp[k++] = arr[i++];
    }
    while (j < size) {
        temp[k++] = arr[j++];
    }
    for (int i = 0; i < size; i++) {
        arr[i] = temp[i];
    }
    delete[] temp;
}

void biv::heap_sort(int* arr, const int size) {
    for (int i = size / 2 - 1; i >= 0; i--) {
        heapify(arr, size, i);
    }
    for (int i = size - 1; i >= 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0);
    }
}

void biv::introsort(int* arr, const int size) {
    if (size <= 1) return;
    int depth_limit = static_cast<int>(2 * std::log(static_cast<double>(size)));
    introsort_util(arr, size, depth_limit);
}

void biv::msd_sort(int* arr, const int size) {
    if (size <= 1) return;
    msd_sort_rec(arr, 0, size, 31);
}

void biv::lsd_sort(int* arr, const int size) {
    if (size <= 1) return;
    int* tmp = new int[size];
    for (int bit = 0; bit < 32; ++bit) {
        int cnt0 = 0;
        for (int i = 0; i < size; ++i)
            if (((((unsigned)arr[i] ^ 0x80000000u) >> bit) & 1u) == 0) ++cnt0;
        int p0 = 0, p1 = cnt0;
        for (int i = 0; i < size; ++i) {
            if (((((unsigned)arr[i] ^ 0x80000000u) >> bit) & 1u) == 0) tmp[p0++] = arr[i];
            else                                                            tmp[p1++] = arr[i];
        }
        for (int i = 0; i < size; ++i) arr[i] = tmp[i];
    }
    delete[] tmp;
}