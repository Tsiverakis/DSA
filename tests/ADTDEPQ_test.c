#include "acutest.h"            // Simple unit testing library
#include <stdio.h>
#include "ADTDEPQ.h"

// Επιστρέφει έναν ακέραιο σε νέα μνήμη με τιμή value
int* create_int(int value) {
    int* p = malloc(sizeof(int));
    *p = value;
    return p;
}

static int compare_ints(Pointer a, Pointer b) {
    return *(int*)a - *(int*)b;
}

void test_create(void) {
    DEPQ depq = depq_create(compare_ints, NULL);

    TEST_ASSERT(depq != NULL);
    TEST_ASSERT(depq_size(depq) == 0);

    depq_destroy(depq);

    // create με αρχικά στοιχεία
    Vector values = vector_create(0, NULL);
    vector_insert_last(values, create_int(0));
    vector_insert_last(values, create_int(1));
    vector_insert_last(values, create_int(2));
    vector_insert_last(values, create_int(3));

    depq = depq_create(compare_ints, free);
    for(int i = 0; i<4; i++){// eisagegh twn values sto depq
        depq_insert(depq, vector_get_at(values, i));
    }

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

void test_insert(void) {
    DEPQ depq = depq_create(compare_ints, NULL);
    int N = 1000;
    int* array = malloc(N * sizeof(*array));

    // insert N στοιχεία
    for (int i = 0; i < N; i++) {
        array[i] = i;
        depq_insert(depq, &array[i]);
        TEST_ASSERT(depq_size(depq) == i + 1);  // Το size ενημερώθηκε;
        TEST_ASSERT(*(int*)depq_max(depq) == i);    // Εισαγωγή σε αύξουσα σειρά, το στοιχείο που μόλις βάλαμε πρέπει να είναι στην κορυφή
        TEST_ASSERT(*(int*)depq_min(depq) == 0);    //elenxei an to min (pou einai to 0) fernei swsta apotelesmata
    }

    depq_destroy(depq);
    free(array);
}

// Έλεγχος διαγραφής μέγιστου στοιχείου
void test_remove_max(void) {
    DEPQ depq = depq_create(compare_ints, free);

    // prosthikh stoixeiwn
    int N = 10;
    int** array = malloc(N * sizeof(*array));
    for (int i = 0; i < N; i++) {
        array[i] = create_int(i);
        depq_insert(depq, array[i]);
    }

    // afairesh max
    for (int i = N - 1; i >= 0; i--) {
        int* value = depq_max(depq);
        TEST_ASSERT(*value == i);// elenxei oti h depq max doyleyei swsta
        depq_remove_max(depq);
        TEST_ASSERT(depq_size(depq) == i);// elenxei oti enhmerwnetai to size
    }

    depq_destroy(depq);
    free(array);
}

// elenxos diagrafhs toy min
void test_remove_min(void) {
    DEPQ depq = depq_create(compare_ints, free);

    // prosthetei stoixeia
    int N = 10;
    int** array = malloc(N * sizeof(*array));
    for (int i = 0; i < N; i++) {
        array[i] = create_int(i);
        depq_insert(depq, array[i]);
    }

    // afairesh twn min
    for (int i = 0; i < N; i++) {
        int* value = depq_min(depq);
        TEST_ASSERT(*value == i);// elenxei oti h depq min kanei swsta th doyleia ths
        depq_remove_min(depq);
        TEST_ASSERT(depq_size(depq) == N - i - 1);  //elenxei oti enhmerwthike to size
    }

    depq_destroy(depq);
    free(array);
}

// Λίστα με όλα τα tests προς εκτέλεση
TEST_LIST = {
    { "depq_create", test_create },
    { "depq_insert", test_insert },
    { "depq_remove_max", test_remove_max },
    { "depq_remove_min", test_remove_min },
    { NULL, NULL }  // τερματίζουμε τη λίστα με NULL
};
