![run-tests](../../workflows/run-tests/badge.svg)

## 2025 Project 2

Εκφώνηση: https://k08.chatzi.org/projects/project2/


### Προσωπικά στοιχεία

Στο αρχείο `AUTHORS` προσθέστε μια γραμμή με την παρακάτω μορφή:

```
sdi2400999,my-github-username,Όνομα Επώνυμο
```

Η σωστή μορφή του αρχείου ελέγχεται αυτόματα όταν κάνετε push στο github, σε
περίπτωση λάθους θα πάρετε μήνυμα στο email σας και θα πρέπει να το διορθώσετε για
να γίνει δεκτή η εργασία.

### Ασκήσεις που παραδίδονται

- [x] Άσκηση 1
- [x] Άσκηση 2
- [x] Άσκηση 3
- [x] Άσκηση 4
- [ ] Άσκηση 5
- [ ] Bonus 1
- [ ] Bonus 2

### Documentation

### Πολυπλοκότητες

## Σημειώσεις

n: πλήθος στοιχείων στη δομή.
k: μέγεθος παραθύρου στην KPQ
Όλες οι πολυπλοκότητες είναι ως προς το χειρότερο σενάριο (worst-case).

## Priority Queue
Υλοποίηση: set-AVL Tree

pqueue_create:O(nlogn)
pqueue_size:O(1)
pqueue_max:O(logn)
pqueue_max_node:O(logn)
pqueue_insert:O(logn)
pqueue_remove:O(logn)
pqueue_node_value:O(1)
pqueue_set_destroy_value:O(1)
pqueue_destroy:O(n)

## Double Ended Priority Queue
Υλοποίηση: set-AVL Tree

depq_create:O(1)
depq_size:O(1)
depq_max:O(logn)
depq_min:O(logn)
depq_insert:O(logn)
depq_remove_max:O(logn)
depq_remove_min: O(logn)
depq_set_destroy_value:O(1)
depq_destroy:O(n)

## k-Priority Queue
Υλοποίηση: DEPQ,PriorityQueue

k= depq size,n=pq
kpq_create:O(1)
kpq_size:O(1)
kpq_max:O(logk)
kpq_k_th:O(logk)
kpq_insert:O(logn)
kpq_remove_max:O(logn)
kpq_set_destroy_value:O(1)
kpq_destroy:O(n)

## Priority Queue
Υλοποίηση: heap

pqueue_create:O(nlogn)
pqueue_size:O(1)
pqueue_max:O(1)
pqueue_max_node:O(1)
pqueue_insert:O(logn)
pqueue_remove:O(logn)
pqueue_node_value:O(1)
pqueue_remove_max:O(logn)
pqueue_set_destroy_value:O(1)
pqueue_destroy:O(n)

