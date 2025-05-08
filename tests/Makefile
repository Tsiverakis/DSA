# Κάνοντας compile το <foo>_test.c με μια υλοποίηση <foo>.c του
# συγκεκριμένου τύπου, παράγουμε ένα tets για την υλοποίηση αυτή.


# Υλοποιήσεις μέσω ADT Set: ADTPriorityQueue
# Χρειαζόμαστε και υλοποιήσεις για τα ADTSet και ADTVector
#
UsingADTSet_ADTPriorityQueue_test_OBJS = ADTPriorityQueue_test.o $(MODULES)/UsingADTSet/ADTPriorityQueue.o $(MODULES)/UsingAVL/ADTSet.o $(MODULES)/UsingDynamicArray/ADTVector.o

# Υλοποιήσεις μέσω ADT Set: ADTDEPQ
# Χρειαζόμαστε και υλοποιήσεις για τα ADTSet και ADTVector
UsingADTSet_ADTDEPQ_test_OBJS = ADTDEPQ_test.o $(MODULES)/UsingADTSet/ADTDEPQ.o $(MODULES)/UsingAVL/ADTSet.o $(MODULES)/UsingDynamicArray/ADTVector.o

# Υλοποιήσεις μέσω ADT Set: ADTKPQ
# Χρειαζόμαστε και υλοποιήσεις για τα ADTSet, ADTVector, ADTPriorityQueue, και ADTDEPQ
UsingADTSet_ADTKPQ_test_OBJS = ADTKPQ_test.o $(MODULES)/UsingADTDEPQ/ADTKPQ.o $(MODULES)/UsingADTSet/ADTDEPQ.o $(MODULES)/UsingADTSet/ADTPriorityQueue.o $(MODULES)/UsingAVL/ADTSet.o $(MODULES)/UsingDynamicArray/ADTVector.o

# Ο βασικός κορμός του Makefile
include ../common.mk

# Add a target to run both tests
run:	UsingADTSet_ADTDEPQ_test	UsingADTSet_ADTPriorityQueue_test	UsingADTSet_ADTKPQ_test

# Run individual tests under Valgrind
valgrind-depq:
	valgrind --leak-check=full ./UsingADTSet_ADTDEPQ_test

valgrind-pq:
	valgrind --leak-check=full ./UsingADTSet_ADTPriorityQueue_test

valgrind-kpq:
	valgrind --leak-check=full ./UsingADTSet_ADTKPQ_test

# Run all tests under Valgrind
valgrind: valgrind-depq valgrind-pq valgrind-kpq



	