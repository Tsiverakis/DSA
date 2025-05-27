#include "ADTDEPQ.h"
#include "ADTPriorityQueue.h"
#include "ADTKPQ.h"
#include <stdlib.h>

struct kpq {
	PriorityQueue pq;
    DEPQ depq;
    int k;
};

static int compare_ints(Pointer a, Pointer b) {
	return *(int*)a - *(int*)b;
}

KPQ kpq_create(CompareFunc compare, int k, DestroyFunc destroy_value){
    KPQ kpq = malloc(sizeof(struct kpq));
    kpq->depq = depq_create(compare_ints,NULL);
    kpq->pq = pqueue_create(compare_ints,NULL,NULL);
    kpq->k = k;

    return kpq;
}

int kpq_size(KPQ kpq){
    return pqueue_size(kpq->pq) + depq_size(kpq->depq);//epistrefei to athroisma twn size ths pq kai ths depq

}

Pointer kpq_max(KPQ kpq){
    return depq_max(kpq->depq);// to max ths kpq einai to max ths depq
}

Pointer kpq_k_th(KPQ kpq){
    return depq_min(kpq->depq);// to k stoixei einai to mikrotero ths depq
}

void kpq_insert(KPQ kpq, Pointer value){
    if(depq_size(kpq->depq)<kpq->k){//an h depq den einai gemath ths bazei to stoixeio
        depq_insert(kpq->depq,value);
    }else{
        depq_insert(kpq->depq,value);//bazei to stoixeio sthn depq
        pqueue_insert(kpq->pq, depq_min(kpq->depq));//bazei sth pq to min ths depq
        depq_remove_min(kpq->depq);//afairei to min ths depq gia na exei size = k
    }
}

void kpq_remove_max(KPQ kpq){
    depq_remove_max(kpq->depq);//afairei to max ths depq to opoio einai to max ths kpq
    if(pqueue_size(kpq->pq) > 0){
        depq_insert(kpq->depq, pqueue_max(kpq->pq));// bazei to max ths pq sthn depq gia na exei size k
        pqueue_remove(kpq->pq,pqueue_max_node(kpq->pq));//afairei to max apo thn pq
    }
}

DestroyFunc kpq_set_destroy_value(KPQ kpq, DestroyFunc destroy_value){
    DestroyFunc old_destroy_value = depq_set_destroy_value(kpq->depq, destroy_value);
    pqueue_set_destroy_value(kpq->pq, destroy_value);
    return old_destroy_value;
}

void kpq_destroy(KPQ kpq){
    depq_destroy(kpq->depq);
    pqueue_destroy(kpq->pq);
    free(kpq);
}