#include <iostream>
using namespace std;

// Using array
class Queue
{
private:
    int N;
    int n;
    int *arr;
    int front;
    int rear;
public:
    Queue(int s)
    {
        N = s;
        arr = new int[N];
        front = 0;
        rear = -1;
        n = 0;
        cout << "Queue created" << endl;
    }
    ~Queue()
    {
        cout << "Queue deleted" << endl;
    }
    bool isEmpty()
    {
        return n == 0;
    }
    bool isFull()
    {
        return n == N;
    }
    int Size()
    {
        return n;
    }
    void enqueue(int value)
    {
        if (isFull())
        {
            cout << "Queue Overflow" << endl;
            return;
        }
        rear = (rear + 1) % N;
        arr[rear] = value;
        n++;
        cout << "Element inserted" << endl;
    }
    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue Underflow" << endl;
            return -1;
        }
        int value = arr[front];
        front = (front + 1) % N;
        n--;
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
        int j = front;
        for (int i = 0; i < n; i++)
        {
            if (j == front && j == rear)
            {
                cout << arr[j] << " <-- Front <-- Rear" << endl;
            }
            else if (j == front)
            {
                cout << arr[j] << " <-- Front" << endl;
            }
            else if (j == rear)
            {
                cout << arr[j] << " <-- Rear" << endl;
            }
            else
            {
                cout << arr[j] << endl;
            }
            j = (j + 1) % N;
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
            int value = list.dequeue();
            if (value != -1)
            {
                cout << "Dequeued element: " << value << endl;
            }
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
            cout << "Queue Size: " << list.Size() << endl;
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
            cout << "Invalid choice! Please try again" << endl;
        }
    } while (choice != "7");
    return 0;
}





// using Circular Linkedlist
// Cursor must change with the enqueue
// class CNode
// {
//     int elem;
//     CNode *next;
//     friend class Queue;
// };
// class Queue
// {
// private:
//     int n;
//     CNode *cursor;
// public:
//     Queue()
//     {
//         cursor = nullptr;
//         n = 0;
//         cout << "Queue Created" << endl;
//     }
//     ~Queue()
//     {
//         cout << "Queue Deleted" << endl;
//     }
//     bool isEmpty()
//     {
//         return cursor == nullptr;
//     }
//     int Size()
//     {
//         return n;
//     }
//     void enqueue(const int newelem)
//     {
//         CNode *newpoint = new CNode;
//         newpoint->elem = newelem;
//         if (isEmpty())
//         {
//             newpoint->next = newpoint;
//             cursor = newpoint;
//         }
//         else
//         {
//             newpoint->next = cursor->next;
//             cursor->next = newpoint;
//             cursor = newpoint;
//         }
//         cout << "Element inserted" << endl;
//         n++;
//     }
//     int dequeue()
//     {
//         if (isEmpty())
//         {
//             cout << "Queue Underflow" << endl;
//             return -1;
//         }
//         CNode *temp = cursor->next;
//         int value = temp->elem;
//         if (cursor->next == cursor)
//         {
//             cursor = nullptr;
//         }
//         else
//         {
//             cursor->next = cursor->next->next;
//         }
//         delete temp;
//         n--;
//         return value;
//     }
//     int Front()
//     {
//         if (isEmpty())
//         {
//             cout << "Empty Queue" << endl;
//             return -1;
//         }
//         return cursor->next->elem;
//     }
//     int Back()
//     {
//         if (isEmpty())
//         {
//             cout << "Empty Queue" << endl;
//             return -1;
//         }
//         return cursor->elem;
//     }
//     void display()
//     {
//         if (isEmpty())
//         {
//             cout << "Empty Queue" << endl;
//             return;
//         }
//         CNode *current = cursor->next;
//         for (int i = 0; i < n; i++)
//         {
//             if (i == 0 && i == n - 1)
//             {
//                 cout << current->elem << " <-- Front <-- Rear" << endl;
//             }
//             else if (i == 0)
//             {
//                 cout << current->elem << " <-- Front" << endl;
//             }
//             else if (i == n - 1)
//             {
//                 cout << current->elem << " <-- Rear" << endl;
//             }
//             else
//             {
//                 cout << current->elem << endl;
//             }
//             current = current->next;
//         }
//         cout << endl;
//     }
// };
// int main()
// {
//     cout << "This is to demonstrate Queue..." << endl;
//     Queue list;
//     string choice;
//     int element;
//     do
//     {
//         cout << "\n----- QUEUE MENU -----" << endl;
//         cout << "1. Enqueue" << endl;
//         cout << "2. Dequeue" << endl;
//         cout << "3. Front" << endl;
//         cout << "4. Back" << endl;
//         cout << "5. Size" << endl;
//         cout << "6. Display Queue" << endl;
//         cout << "7. Exit" << endl;
//         cout << "Enter your choice: ";
//         cin >> choice;
//         if (choice == "1")
//         {
//             cout << "Enter element: ";
//             cin >> element;
//             list.enqueue(element);
//         }
//         else if (choice == "2")
//         {
//             int value = list.dequeue();
//             if (value != -1)
//             {
//                 cout << "Dequeued element: " << value << endl;
//             }
//         }
//         else if (choice == "3")
//         {
//             int value = list.Front();
//             if (value != -1)
//             {
//                 cout << "Front element: " << value << endl;
//             }
//         }
//         else if (choice == "4")
//         {
//             int value = list.Back();
//             if (value != -1)
//             {
//                 cout << "Rear element: " << value << endl;
//             }
//         }
//         else if (choice == "5")
//         {
//             cout << "Queue Size: " << list.Size() << endl;
//         }
//         else if (choice == "6")
//         {
//             list.display();
//         }
//         else if (choice == "7")
//         {
//             cout << "Exiting program..." << endl;
//         }
//         else
//         {
//             cout << "Invalid choice! Please try again" << endl;
//         }
//     } while (choice != "7");
//     return 0;
// }