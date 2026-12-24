#include <iostream>
using namespace std;

int heap[100], n = 0;

void insert(int x) {
    int i = ++n;
    heap[i] = x;

    while (i > 1 && heap[i] > heap[i / 2]) {
        swap(heap[i], heap[i / 2]);
        i /= 2;
    }
}

void display() {   
    for (int i = 1; i <= n; i++)
        cout << heap[i] << " ";
    cout << endl;
}

void deleteMax() {
    if (n == 0) {
        cout << "Heap is empty\n";
        return;
    }

    heap[1] = heap[n--];
    int i = 1;

    while (2 * i <= n) {
        int j = 2 * i;

        if (j + 1 <= n && heap[j + 1] > heap[j])
            j++;

        if (heap[i] >= heap[j])
            break;

        swap(heap[i], heap[j]);
        i = j;
    }
}

int main() {
    insert(50);
    insert(30);
    insert(70);
    insert(10);
    insert(90);

    cout << "Max Heap: ";
    display();

    deleteMax();

    cout << "After deleting maximum: ";
    display();

    return 0;
}
