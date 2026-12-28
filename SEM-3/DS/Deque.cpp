#include <iostream>
using namespace std;

class DNode
{
    int elem;
    DNode *next;
    DNode *prev;
    friend class Deque;
};
class Deque
{
private:
    DNode *front;
    DNode *back;
    int n;
public:
    Deque()
    {
        front = nullptr;
        back = nullptr;
        n=0;
        cout << "Deque Created" << endl;
    }
    ~Deque()
    {
        cout << "Deque Deleted" << endl;
    }
    bool isEmpty()
    {
        return n == 0;
    }
    int Size()
    {
        return n;
    }
    int Front()
    {
        if(isEmpty()){
            cout << "Empty Deque" << endl;
            return -1;
        }
        return front->elem;
    }
    int Back()
    {
        if(isEmpty()){
            cout << "Empty Deque" << endl;
            return -1;
        }
        return back->elem;
    }
    void insertFront(int newelem)
    {
        DNode *newpoint = new DNode;
        newpoint->elem = newelem;
        if (isEmpty())
        {
            front = newpoint;
            back = newpoint;
            newpoint->next = back;
            newpoint->prev = front;
        }
        else
        {
            newpoint->next = front;
            front->prev = newpoint;
            front = newpoint;
            newpoint->prev = front;
        }
        n++;
        cout << "Element inserted at front" << endl;
    }
    void insertBack(int newelem)
    {
        DNode *newpoint = new DNode;
        newpoint->elem = newelem;
        if (isEmpty())
        {
            front = newpoint;
            back = newpoint;
            newpoint->next = back;
            newpoint->prev = front;
        }
        else
        {
            newpoint->prev = back;
            back->next = newpoint;
            back = newpoint;
            newpoint->next = back;
        }
        n++;
        cout << "Element inserted at back" << endl;
    }
    void eraseFront()
    {
        if (isEmpty())
        {
            cout << "Deque is empty" << endl;
            return;
        }
        DNode *temp = front;
        if (front == back)
        {
            front = nullptr;
            back = nullptr;
        }
        else
        {
            front = front->next;
            front->prev = front;
        }
        delete temp;
        n--;
        cout << "Element removed from front" << endl;
    }
    void eraseBack()
    {
        if (isEmpty())
        {
            cout << "Deque is empty" << endl;
            return;
        }
        DNode *temp = back;
        if (front == back)
        {
            front = nullptr;
            back = nullptr;
        }
        else
        {
            back = back->prev;
            back->next = back;
        }
        delete temp;
        n--;
        cout << "Element removed from back" << endl;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Empty Deque LinkedList" << endl;
            return;
        }
        DNode *current = front;
        cout << "Deque: ";
        while (current != current->next)
        {
            cout << current->elem << " ";
            current = current->next;
        }
        cout << current->elem << " ";
        cout << endl;
    }
};
int main()
{
    cout << "This is to demonstrate Doubly Linkedlist..." << endl;
    Deque list;
    string choice;
    int element, position;
    do
    {
        cout << endl;
        cout << "-----DEQUES LIST MENU -----" << endl;
        cout << "1. Insert at front" << endl;
        cout << "2. Insert at back" << endl;
        cout << "3. Remove from front" << endl;
        cout << "4. Remove from back" << endl;
        cout << "5. Display" << endl;
        cout << "6. Show Front " << endl;
        cout << "7. Show Back" << endl;
        cout << "8. Show Size" << endl;
        cout << "9. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == "1")
        {
            cout << "Enter element: ";
            cin >> element;
            list.insertFront(element);
        }
        else if (choice == "2")
        {
            cout << "Enter element: ";
            cin >> element;
            list.insertBack(element);
        }
        else if (choice == "3")
        {
            list.eraseFront();
        }
        else if (choice == "4")
        {
            list.eraseBack();
        }
        else if (choice == "5")
        {
            list.display();
        }
        else if (choice == "6")
        {
            cout << list.Front() << endl;
        }
        else if (choice == "7")
        {
            cout << list.Back() << endl;
        }
        else if (choice == "8")
        {
            cout << "Size: " << list.Size() << endl;
        }
        else if (choice == "9")
        {
            cout << "Exiting program..." << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != "9");
    return 0;
}