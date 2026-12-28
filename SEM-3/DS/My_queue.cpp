#include <iostream>
using namespace std;

class Queue
{
private:
    int size;
    int *arr;
    int front;
    int rear;
public:
    Queue(int s)
    {
        size = s;
        arr = new int[size];
        front = 0;
        rear = -1;
        cout << "Queue created" << endl;
    }
    ~Queue()
    {
        cout << "Queue deleted" << endl;
    }
    bool isEmpty()
    {
        return rear == -1;
    }
    bool isFull()
    {
        return rear == size - 1;
    }
    int Size()
    {
        if (isEmpty())
        {
            return 0;
        }
        return rear - front + 1;
    }
    void enqueue(int value)
    {
        if (isFull())
        {
            cout << "Queue Overflow" << endl;
            return;
        }
        rear++;
        arr[rear] = value;
        cout << "Element inserted" << endl;
    }
    void Leftshift()
    {
        for (int i = front; i < rear; i++)
        {
            arr[i] = arr[i + 1];
        }
        rear--;
        if (rear < front)
        {
            front = 0;
            rear = -1;
        }
    }
    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue Underflow" << endl;
            return -1;
        }
        int value = arr[front];
        Leftshift();
        return value;
    }
    int Front()
    {
        if (isEmpty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front];
    }
    int Back()
    {
        if (isEmpty())
        {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[rear];
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Empty Queue" << endl;
            return;
        }
        cout << "Queue:" << endl;
        for (int i = front; i <= rear; i++)
        {
            if (i == front && i == rear)
            {
                cout << arr[i] << " <-- Front <-- Rear" << endl;
            }
            else if (i == front)
            {
                cout << arr[i] << " <-- Front" << endl;
            }
            else if (i == rear)
            {
                cout << arr[i] << " <-- Rear" << endl;
            }
            else
            {
                cout << arr[i] << endl;
            }
        }
        cout << endl;
    }
};
int main()
{
    cout << "This is to demonstrate Queue..." << endl;
    int s;
    while (true)
    {
        cout << "Enter size of Queue: ";
        cin >> s;
        if (s > 0)
        {
            break;
        }
        cout << "Enter valid size" << endl;
    }
    Queue list(s);
    string choice;
    int element;
    do
    {
        cout << "\n----- QUEUE MENU -----" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Front" << endl;
        cout << "4. Back" << endl;
        cout << "5. Size" << endl;
        cout << "6. Display Queue" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == "1")
        {
            cout << "Enter element: ";
            cin >> element;
            list.enqueue(element);
        }
        else if (choice == "2")
        {
            cout << list.dequeue() << endl;
        }
        else if (choice == "3")
        {
            int value = list.Front();
            if (value != -1)
            {
                cout << "Front element: " << value << endl;
            }
        }
        else if (choice == "4")
        {
            int value = list.Back();
            if (value != -1)
            {
                cout << "Rear element: " << value << endl;
            }
        }
        else if (choice == "5")
        {
            cout << "Queue Size:" << list.Size() << endl;
        }
        else if (choice == "6")
        {
            list.display();
        }
        else if (choice == "7")
        {
            cout << "Exiting program..." << endl;
        }
        else
        {
            cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != "7");
    return 0;
}