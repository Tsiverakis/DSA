#include "acutest.h"            // Simple unit testing library
#include <stdio.h>
#include "ADTDEPQ.h"

// Helper function to create integers in dynamic memory
int* create_int(int value) {
    int* p = malloc(sizeof(int));
    *p = value;
    return p;
}

// Comparison function for integers
static int compare_ints(Pointer a, Pointer b) {
    return *(int*)a - *(int*)b;
}

// Test for creating a DEPQ
void test_create(void) {
    DEPQ depq = depq_create(compare_ints, NULL, NULL);

    TEST_ASSERT(depq != NULL);
    TEST_ASSERT(depq_size(depq) == 0);

    depq_destroy(depq);

    // Create with initial values
    Vector values = vector_create(0, NULL);
    vector_insert_last(values, create_int(0));
    vector_insert_last(values, create_int(1));
    vector_insert_last(values, create_int(2));
    vector_insert_last(values, create_int(3));

    depq = depq_create(compare_ints, free, values);
    TEST_ASSERT(depq != NULL);
    TEST_ASSERT(depq_size(depq) == 4);
    TEST_ASSERT(*(int*)depq_max(depq) == 3);
    TEST_ASSERT(*(int*)depq_min(depq) == 0);

    depq_remove_max(depq);
    TEST_ASSERT(*(int*)depq_max(depq) == 2);

    depq_remove_min(depq);
    TEST_ASSERT(*(int*)depq_min(depq) == 1);

    vector_destroy(values);
    depq_destroy(depq);
}

// Test for inserting elements into the DEPQ
void test_insert(void) {
    DEPQ depq = depq_create(compare_ints, NULL, NULL);
    int N = 1000;
    int* array = malloc(N * sizeof(*array));

    // Insert N elements
    for (int i = 0; i < N; i++) {
        array[i] = i;
        depq_insert(depq, &array[i]);
        TEST_ASSERT(depq_size(depq) == i + 1);
        TEST_ASSERT(*(int*)depq_max(depq) == i);
        TEST_ASSERT(*(int*)depq_min(depq) == 0);
    }

    depq_destroy(depq);
    free(array);
}

// Test for removing the maximum element
void test_remove_max(void) {
    DEPQ depq = depq_create(compare_ints, free, NULL);

    // Add elements
    int N = 10;
    int** array = malloc(N * sizeof(*array));
    for (int i = 0; i < N; i++) {
        array[i] = create_int(i);
        depq_insert(depq, array[i]);
    }

    // Remove maximum elements
    for (int i = N - 1; i >= 0; i--) {
        int* value = depq_max(depq);
        TEST_ASSERT(*value == i);
        depq_remove_max(depq);
        TEST_ASSERT(depq_size(depq) == i);
    }

    depq_destroy(depq);
    free(array);
}

// Test for removing the minimum element
void test_remove_min(void) {
    DEPQ depq = depq_create(compare_ints, free, NULL);

    // Add elements
    int N = 10;
    int** array = malloc(N * sizeof(*array));
    for (int i = 0; i < N; i++) {
        array[i] = create_int(i);
        depq_insert(depq, array[i]);
    }

    // Remove minimum elements
    for (int i = 0; i < N; i++) {
        int* value = depq_min(depq);
        TEST_ASSERT(*value == i);
        depq_remove_min(depq);
        TEST_ASSERT(depq_size(depq) == N - i - 1);
    }

    depq_destroy(depq);
    free(array);
}

// List of all tests to run
TEST_LIST = {
    { "depq_create", test_create },
    { "depq_insert", test_insert },
    { "depq_remove_max", test_remove_max },
    { "depq_remove_min", test_remove_min },
    { NULL, NULL } // End of test list
};
