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
	DestroyFunc destroy_value;
	CompareFunc compare;
};


static int compare_ints(Pointer a, Pointer b) {
	return *(int*)a - *(int*)b;
}

// Συναρτήσεις του ADTPriorityQueue ////////////////////////////////////////////////////////

PriorityQueue pqueue_create(CompareFunc compare, DestroyFunc destroy_value, Vector values) {
	PriorityQueue pq = malloc(sizeof(struct priority_queue));
	pq->set = set_create(compare_ints, NULL);
	pq->destroy_value = destroy_value;
	
	if(values != NULL){// elenxei oti to values den einai keno
		VectorNode node = vector_first(values);
		while(node != VECTOR_EOF){
			set_insert(pq->set,vector_node_value(values, node));
			node = vector_next(values, node);//proxwraei to node sto values gia na mpei to epomeno stoixeio
		}
	}
	return pq;
}

int pqueue_size(PriorityQueue pqueue) {//O(1)
	return set_size(pqueue->set);
}

Pointer pqueue_max(PriorityQueue pqueue) {//O(1)
	Pointer max = set_node_value(pqueue->set, set_last(pqueue->set));	// to teleytaio stoixeio toy set einai kai to max
	return max;
}

PriorityQueueNode pqueue_max_node(PriorityQueue pqueue) {//O(1)
	PriorityQueueNode node = (PriorityQueueNode)set_last(pqueue->set);	//epistrefei to node to last(max)
	return node;
}

PriorityQueueNode pqueue_insert(PriorityQueue pqueue, Pointer value) {
	set_insert(pqueue->set, value);  //prosthetei to stoixeio
	PriorityQueueNode node = (PriorityQueueNode)set_find_node(pqueue->set, value);  //briskei to stoixeio poy prosthese kai epiistrefei to node toy
	return node;
}

void pqueue_remove(PriorityQueue pqueue, PriorityQueueNode node) {
	SetNode node1 = (SetNode)node;  //allasei to pq node se set node
	Pointer value = set_node_value(pqueue->set, node1);
	bool a = set_remove(pqueue->set, value);
	if(!a){  // elenxos kai ekthpwsh katallhloy mynhmatos an den afairethei stoixeio
		printf("value not found\n");
	}

}

Pointer pqueue_node_value(PriorityQueue pqueue, PriorityQueueNode node) {
	Pointer a = set_node_value(pqueue->set,(SetNode) node);
	return a;
}

DestroyFunc pqueue_set_destroy_value(PriorityQueue pqueue, DestroyFunc destroy_value) {
	DestroyFunc old = pqueue->destroy_value;
	pqueue->destroy_value = destroy_value;
	return old;
}

void pqueue_destroy(PriorityQueue pqueue) {

	if (pqueue->destroy_value != NULL) {
		SetNode node = set_first(pqueue->set);
		while (node != SET_EOF) {
			Pointer value = set_node_value(pqueue->set, node);
			free(value);  // Free each stored value
			node = set_next(pqueue->set, node);
		}
	}

	set_destroy(pqueue->set);
	free(pqueue);
}
