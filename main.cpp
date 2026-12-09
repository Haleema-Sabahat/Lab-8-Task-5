#include <iostream>
using namespace std;

class CircularQueue
{
    int arr[5];
    int size = 5;
    int f, r;

public:
    CircularQueue()
    {
        f = -1;
        r = -1;
    }

    bool isFull()
    {
        return (f != -1 && (r + 1) % size == f);
    }

    bool isEmpty()
    {
        return f == -1;
    }

    bool enqueue(int value)
    {
        if (isFull())
        {
            return false;
        }

        if (isEmpty())
            f = 0;

        r = (r + 1) % size;
        arr[r] = value;

        return true;
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << arr[f] << " removed" << endl;

        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = (f + 1) % size;
        }
    }
};

int main()
{
    CircularQueue q;

    if (q.enqueue(10))
        cout << "Insertion Successful" << endl;
    else
        cout << "Queue is Full" << endl;

    if (q.enqueue(20))
        cout << "Insertion Successful" << endl;
    else
        cout << "Queue is Full" << endl;

    if (q.enqueue(30))
        cout << "Insertion Successful" << endl;
    else
        cout << "Queue is Full" << endl;

    if (q.enqueue(40))
        cout << "Insertion Successful" << endl;
    else
        cout << "Queue is Full" << endl;

    if (q.enqueue(50))
        cout << "Insertion Successful" << endl;
    else
        cout << "Queue is Full" << endl;

    if (q.enqueue(60))
        cout << "Insertion Successful" << endl;
    else
        cout << "Queue is Full" << endl;

    return 0;
}
