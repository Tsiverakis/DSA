# Κάνοντας compile το <foo>_test.c με μια υλοποίηση <foo>.c του
# συγκεκριμένου τύπου, παράγουμε ένα tets για την υλοποίηση αυτή.


# Υλοποιήσεις μέσω ADT Set: ADTPriorityQueue
# Χρειαζόμαστε και υλοποιήσεις για τα ADTSet και ADTVector
#
UsingADTSet_ADTPriorityQueue_test_OBJS = ADTPriorityQueue_test.o $(MODULES)/UsingADTSet/ADTPriorityQueue.o $(MODULES)/UsingAVL/ADTSet.o $(MODULES)/UsingDynamicArray/ADTVector.o

#Υλοποιήσεις μέσω Heap: ADTPriorityQueue
# Χρειαζόμαστε και υλοποιήσεις για τα ADTVector
UsingHeap_ADTPriorityQueue_test_OBJS = ADTPriorityQueue_test.o ../modules/UsingHeap/ADTPriorityQueue.o ../modules/UsingDynamicArray/ADTVector.o

# Υλοποιήσεις μέσω ADT Set: ADTDEPQ
# Χρειαζόμαστε και υλοποιήσεις για τα ADTSet και ADTVector
UsingADTSet_ADTDEPQ_test_OBJS = ADTDEPQ_test.o $(MODULES)/UsingADTSet/ADTDEPQ.o $(MODULES)/UsingAVL/ADTSet.o $(MODULES)/UsingDynamicArray/ADTVector.o

# Υλοποιήσεις μέσω ADT Set: ADTKPQ
# Χρειαζόμαστε και υλοποιήσεις για τα ADTSet, ADTVector, ADTPriorityQueue, και ADTDEPQ
UsingADTSet_ADTKPQ_test_OBJS = ADTKPQ_test.o $(MODULES)/UsingADTDEPQ/ADTKPQ.o $(MODULES)/UsingADTSet/ADTDEPQ.o $(MODULES)/UsingADTSet/ADTPriorityQueue.o $(MODULES)/UsingAVL/ADTSet.o $(MODULES)/UsingDynamicArray/ADTVector.o

# Ο βασικός κορμός του Makefile
include ../common.mk

# Add a target to run both tests
run_set:	UsingADTSet_ADTDEPQ_test	UsingADTSet_ADTPriorityQueue_test	UsingADTSet_ADTKPQ_test

run_heap: UsingHeap_ADTPriorityQueue_test

# Add a target to run both set-based and heap-based PriorityQueue tests
run_all: run_set run_heap