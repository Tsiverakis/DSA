#include "../include/ADTDEPQ.h"
#include "ADTSet.h"			// Η υλοποίηση του PriorityQueue χρησιμοποιεί Set
#include <stdlib.h>
#include <stdio.h>

// Ενα PriorityQueue είναι pointer σε αυτό το struct
struct depq {
	Set set;		// το Set στο οποίο αποθηκεύουμε τα στοιχεία
	DestroyFunc destroy_value;
	CompareFunc compare;
};

static int compare_ints(Pointer a, Pointer b) {
	return *(int*)a - *(int*)b;
}

DEPQ depq_create(CompareFunc compare, DestroyFunc destroy_value){
    DEPQ depq = malloc(sizeof(struct depq));
	depq->set = set_create(compare_ints, NULL);
	
	return depq;
}

// Επιστρέφει τον αριθμό στοιχείων που περιέχει η ουρά depq

int depq_size(DEPQ depq){
    return set_size(depq->set);
}

// Επιστρέφει το μεγαλύτερο στοιχείο της ουράς (μη ορισμένο αποτέλεσμα αν η ουρά είναι κενή)

Pointer depq_max(DEPQ depq){
    Pointer max = set_node_value(depq->set, set_last(depq->set));  // to teleytaio stoixeio toy set einai kai to max
	return max;
}


// Επιστρέφει το μικρότερο στοιχείο της ουράς (μη ορισμένο αποτέλεσμα αν η ουρά είναι κενή)

Pointer depq_min(DEPQ depq){
    Pointer min = set_node_value(depq->set, set_first(depq->set));  //to prwto stoixeio toy set einai kai to min
	return min;
}


// Προσθέτει την τιμή value στην ουρά depq.

void depq_insert(DEPQ depq, Pointer value){
    set_insert(depq->set, value);
}


// Αφαιρεί την μεγαλύτερη τιμή της ουράς (μη ορισμένο αποτέλεσμα αν η ουρά είναι κενή)

void depq_remove_max(DEPQ depq){
	Pointer value = set_node_value(depq->set, set_last(depq->set));
	bool a = set_remove(depq->set, value);
	if(!a){  // elenxos kai ekthpwsh katallhloy mynhmatos an den afairethei stoixeio
		printf("value not found\n");
	}

}

// Αφαιρεί τη μικρότερο τιμή της ουράς (μη ορισμένο αποτέλεσμα αν η ουρά είναι κενή)

void depq_remove_min(DEPQ depq){
    Pointer value = set_node_value(depq->set, set_first(depq->set));
	bool a = set_remove(depq->set, value);
	if(!a){  // elenxos kai ekthpwsh katallhloy mynhmatos an den afairethei stoixeio
		printf("value not found\n");
	} 
}

// Αλλάζει τη συνάρτηση που καλείται σε κάθε αφαίρεση/αντικατάσταση στοιχείου σε
// destroy_value. Επιστρέφει την προηγούμενη τιμή της συνάρτησης.

DestroyFunc depq_set_destroy_value(DEPQ depq, DestroyFunc destroy_value){
    return set_set_destroy_value(depq->set, destroy_value);
}

// Ελευθερώνει όλη τη μνήμη που δεσμεύει η ουρά depq.
// Οποιαδήποτε λειτουργία πάνω στη ουρά μετά το destroy είναι μη ορισμένη.

void depq_destroy(DEPQ depq){
    set_destroy(depq->set);
	free(depq);
}
