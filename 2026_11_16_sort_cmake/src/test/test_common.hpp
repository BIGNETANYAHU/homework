#pragma once

#include <gtest/gtest.h>
#include "sort.hpp"

#define DEFINE_SORT_TESTS(SortFunction)                                \
    TEST(Equal, without_equal_elements) {                              \
        int actual[] = {1, 8, 2, 5, 3, 11};                            \
        const int size = sizeof(actual) / sizeof(actual[0]);           \
        int expected[] = {1, 2, 3, 5, 8, 11};                          \
        SortFunction(actual, size);                                    \
        for (int i = 0; i < size; i++) {                               \
            ASSERT_EQ(expected[i], actual[i])                          \
                << "индекс " << i                                      \
                << ": есть " << actual[i]                              \
                << ", а должен быть " << expected[i];                  \
        }                                                              \
    }                                                                  \
                                                                       \
    TEST(Equal, with_equal_elements) {                                 \
        int actual[] = {5, 5, 5, 5, 5, 5};                             \
        const int size = sizeof(actual) / sizeof(actual[0]);           \
        int expected[] = {5, 5, 5, 5, 5, 5};                           \
        SortFunction(actual, size);                                    \
        for (int i = 0; i < size; i++) {                               \
            ASSERT_EQ(expected[i], actual[i])                          \
                << "индекс " << i;                                     \
        }                                                              \
    }                                                                  \
                                                                       \
    TEST(Equal, already_sorted) {                                      \
        int actual[] = {1, 2, 3, 4, 5, 6};                             \
        const int size = sizeof(actual) / sizeof(actual[0]);           \
        int expected[] = {1, 2, 3, 4, 5, 6};                           \
        SortFunction(actual, size);                                    \
        for (int i = 0; i < size; i++) {                               \
            ASSERT_EQ(expected[i], actual[i])                          \
                << "индекс " << i;                                     \
        }                                                              \
    }