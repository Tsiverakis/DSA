///////////////////////////////////////////////////////////
//
// Υλοποίηση του ADT Priority Queue μέσω του ADT Set
//
///////////////////////////////////////////////////////////

#include <stdlib.h>
#include <assert.h>
#include <stdio.h>
#include "../include/ADTPriorityQueue.h"
#include "ADTSet.h"			// Η υλοποίηση του PriorityQueue χρησιμοποιεί Set


// Ενα PriorityQueue είναι pointer σε αυτό το struct
struct priority_queue {
	Set set;		// το Set στο οποίο αποθηκεύουμε τα στοιχεία
	// ...
};

static int compare_ints(Pointer a, Pointer b) {
	return *(int*)a - *(int*)b;
}

// Συναρτήσεις του ADTPriorityQueue ////////////////////////////////////////////////////////

PriorityQueue pqueue_create(CompareFunc compare, DestroyFunc destroy_value, Vector values) {
	PriorityQueue pq = malloc(sizeof(struct priority_queue));
	pq->set = set_create(compare_ints, NULL);
	
	if(values != NULL){
		VectorNode node = vector_first(values);
		while(node != VECTOR_EOF){
			set_insert(pq->set,vector_node_value(values, node));
			node = vector_next(values, node);
		}
	}
	return pq;
}

int pqueue_size(PriorityQueue pqueue) {
	return set_size(pqueue->set);
}

Pointer pqueue_max(PriorityQueue pqueue) {
	Pointer max = set_node_value(pqueue->set, set_last(pqueue->set));
	return max;
}

PriorityQueueNode pqueue_max_node(PriorityQueue pqueue) {
	PriorityQueueNode node = (PriorityQueueNode)set_last(pqueue->set);
	return node;
}

PriorityQueueNode pqueue_insert(PriorityQueue pqueue, Pointer value) {
	set_insert(pqueue->set, value);
	PriorityQueueNode node = (PriorityQueueNode)set_find_node(pqueue->set, value);
	return node;
}

void pqueue_remove(PriorityQueue pqueue, PriorityQueueNode node) {
	SetNode node1 = (SetNode)node;
	Pointer value = set_node_value(pqueue->set, node1);
	bool a = set_remove(pqueue->set, value);
	if(!a){
		printf("value not found\n");
	}

}

Pointer pqueue_node_value(PriorityQueue pqueue, PriorityQueueNode node) {
	Pointer a = set_node_value(pqueue->set,(SetNode) node);
	return a;
}

DestroyFunc pqueue_set_destroy_value(PriorityQueue pqueue, DestroyFunc destroy_value) {
	return NULL;
}

void pqueue_destroy(PriorityQueue pqueue) {
	set_destroy(pqueue->set);
	free(pqueue);
}
