![run-tests](../../workflows/run-tests/badge.svg)

## 2025 Project 2

### Ασκήσεις που παραδίδονται

- [x] Άσκηση 1
- [x] Άσκηση 2
- [x] Άσκηση 3
- [x] Άσκηση 4
- [ ] Άσκηση 5
- [ ] Bonus 1
- [ ] Bonus 2

## Documentation

Οι ασκήσεις έχουν υλοποιηθεί με την λογική που αναφέρουν οι εκφωνήσεις και υπάρχουν σχόλια μέσα στον κώδικα στα πιο δισνόητα κομάτια.Η άσκηση 4 είναι υλοποιημένη με δύο vectors (values,nodes).Οι χορνικές πολυπλοκότητες των συναρτήσεων αναφέρονται παρακάτω.Τέλος το makefile των test έχει τροποποιηθεί έτσι ώστε να τρέχουν τα test όλων των ασκήσεων.

## Χρονικές Πολυπλοκότητες

### Σημειώσεις
```
n: πλήθος στοιχείων στη δομή.
k: μέγεθος παραθύρου στην KPQ
Όλες οι πολυπλοκότητες είναι ως προς το χειρότερο σενάριο (worst-case).
```
### Priority Queue
Υλοποίηση: set-AVL Tree

| Συνάρτηση                | Πολυπλοκότητα |
|--------------------------|--------------|
| pqueue_create            | O(nlogn)     |
| pqueue_size              | O(1)         |
| pqueue_max               | O(logn)      |
| pqueue_max_node          | O(logn)      |
| pqueue_insert            | O(logn)      |
| pqueue_remove            | O(logn)      |
| pqueue_node_value        | O(1)         |
| pqueue_set_destroy_value | O(1)         |
| pqueue_destroy           | O(n)         |

### Double Ended Priority Queue
Υλοποίηση: set-AVL Tree

| Συνάρτηση                | Πολυπλοκότητα |
|--------------------------|--------------|
| depq_create              | O(1)         |
| depq_size                | O(1)         |
| depq_max                 | O(logn)      |
| depq_min                 | O(logn)      |
| depq_insert              | O(logn)      |
| depq_remove_max          | O(logn)      |
| depq_remove_min          | O(logn)      |
| depq_set_destroy_value   | O(1)         |
| depq_destroy             | O(n)         |

### k-Priority Queue
Υλοποίηση: DEPQ,PriorityQueue

| Συνάρτηση                | Πολυπλοκότητα |
|--------------------------|--------------|
| kpq_create               | O(1)         |
| kpq_size                 | O(1)         |
| kpq_max                  | O(logk)      |
| kpq_k_th                 | O(logk)      |
| kpq_insert               | O(logn)      |
| kpq_remove_max           | O(logn)      |
| depq_set_destroy_value   | O(1)         |
| depq_destroy             | O(n)         |

### Priority Queue
Υλοποίηση: heap

| Συνάρτηση                | Πολυπλοκότητα |
|--------------------------|--------------|
| pqueue_create            | O(nlogn)     |
| pqueue_size              | O(1)         |
| pqueue_max               | O(1)         |
| pqueue_max_node          | O(1)         |
| pqueue_insert            | O(logn)      |
| pqueue_remove            | O(logn)      |
| pqueue_node_value        | O(1)         |
| pqueue_remove_max        | O(logn)      |
| pqueue_set_destroy_value | O(1)         |
| pqueue_destroy           | O(n)         |

