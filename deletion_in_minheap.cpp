
#include <iostream>
using namespace std;

int heap[100];
int n = 0;

void heapify(int i)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < n && heap[left] < heap[smallest])
        smallest = left;

    if(right < n && heap[right] < heap[smallest])
        smallest = right;

    if(smallest != i)
    {
        swap(heap[i], heap[smallest]);
        heapify(smallest);
    }
}

void deleteMin()
{
    if(n == 0)
    {
        cout << "Heap is empty";
        return;
    }

    heap[0] = heap[n - 1];
    n--;

    heapify(0);
}

void insert(int value)
{
    n++;
    int i = n - 1;
    heap[i] = value;

    while(i > 0)
    {
        int parent = (i - 1) / 2;

        if(heap[i] < heap[parent])
        {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
            break;
    }
}

void display()
{
    cout << "Min Heap: ";

    for(int i = 0; i < n; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main()
{
    int size, value;

    cout << "Enter number of elements: ";
    cin >> size;

    cout << "Enter elements: ";

    for(int i = 0; i < size; i++)
    {
        cin >> value;
        insert(value);
    }

    cout << "\nMin Heap before deletion:" << endl;
    display();

    deleteMin();

    cout << "\nMin Heap after deletion:" << endl;
    display();

    return 0;
}
