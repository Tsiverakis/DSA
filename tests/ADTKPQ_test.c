#include "acutest.h"			// Απλή βιβλιοθήκη για unit testing
#include <stdio.h>
#include "ADTKPQ.h"
#include "ADTDEPQ.h"
#include "ADTPriorityQueue.h"

static int compare_ints(Pointer a, Pointer b) {
	return *(int*)a - *(int*)b;
}

int* create_int(int value) {
	int* p = malloc(sizeof(int));
	*p = value;
	return p;
}

struct kpq {
    PriorityQueue pq;
    DEPQ depq;
    int k;
};



void test_create(void){
    KPQ kpq = kpq_create(compare_ints,3,NULL);
    TEST_ASSERT(kpq != NULL);
    TEST_ASSERT(kpq->pq != NULL);
    TEST_ASSERT(kpq->depq != NULL);
    kpq_destroy(kpq);
}

void test_insert(void){
    KPQ kpq = kpq_create(compare_ints,3,NULL);

    Vector values = vector_create(0, NULL);			// χωρίς destroy function, το destroy θα το κάνει η ουρά!
	vector_insert_last(values, create_int(0));
	vector_insert_last(values, create_int(1));
	vector_insert_last(values, create_int(2));
	vector_insert_last(values, create_int(3));

    for(int i = 0; i <4; i++){
        Pointer a = vector_get_at(values,i);
        kpq_insert(kpq, a);
    }

    TEST_ASSERT(kpq_size(kpq)== 4);// test gia size
    TEST_ASSERT(kpq_max(kpq) != NULL);
    TEST_ASSERT(*(int*)kpq_max(kpq)==3);//test gia max
    TEST_ASSERT(*(int*)kpq_k_th(kpq) == 1);//test gia k stoixeio

    vector_destroy(values);
    kpq_destroy(kpq);
}

void test_remove_max(void){
    KPQ kpq = kpq_create(compare_ints,3,NULL);

    Vector values = vector_create(0, NULL);			// χωρίς destroy function, το destroy θα το κάνει η ουρά!
	vector_insert_last(values, create_int(0));
	vector_insert_last(values, create_int(1));
	vector_insert_last(values, create_int(2));
	vector_insert_last(values, create_int(3));

    for(int i = 0; i <4; i++){
        Pointer a = vector_get_at(values,i);
        kpq_insert(kpq, a);
    }

    kpq_remove_max(kpq);
    TEST_ASSERT(kpq_size(kpq)== 3);// test gia size
    TEST_ASSERT(kpq_max(kpq) != NULL);
    TEST_ASSERT(*(int*)kpq_max(kpq)==2);//test gia max
    TEST_ASSERT(*(int*)kpq_k_th(kpq) == 0);//test gia k stoixeio
    TEST_ASSERT(pqueue_size(kpq->pq) == 0);//test oti afairethike to 0 apo thn pq

    vector_destroy(values);
    kpq_destroy(kpq);
}

// Λίστα με όλα τα tests προς εκτέλεση
TEST_LIST = {
	{ "kpq_create", test_create },
	{ "kpq_insert", test_insert },
	{ "kpq_remove_max", test_remove_max },

	{ NULL, NULL } // τερματίζουμε τη λίστα με NULL
};