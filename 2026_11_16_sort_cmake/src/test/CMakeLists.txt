set(TEST_NAMES
    bubble_sort_classic
    bubble_sort_no_swapped_opt
    bubble_sort_no_swapped_opt_right
    shaker_sort
    shaker_sort_opt_right
    odd_even_sort
    comb_sort
    selection_sort
    insertion_sort_classic
    insertion_sort_binary
    shell_sort
    quick_sort_median3
    merge_sort
    heap_sort
    introsort
    msd_sort
    lsd_sort
)

foreach(test_name ${TEST_NAMES})
    add_executable(test_${test_name} test_${test_name}.cpp)
    add_custom_command(TARGET test_${test_name} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            $<TARGET_FILE:sort_lib>
            $<TARGET_FILE_DIR:test_${test_name}>
    )	
    target_link_libraries(test_${test_name}
        gtest
        ${SORT_LIB}
    )
    add_test(test_${test_name} test_${test_name})
endforeach()