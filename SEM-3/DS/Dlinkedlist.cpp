#include <iostream>
using namespace std;

class DNode
{
    int elem;
    DNode *next;
    DNode *prev;
    friend class DLinkedlist;
};
class DLinkedlist
{
private:
    DNode *header;
    DNode *tailer;
public:
    DLinkedlist()
    {
        header = nullptr;
        tailer = nullptr;
        cout << "Doubly LinkedList Created" << endl;
    }
    ~DLinkedlist()
    {
        cout << "Doubly LinkedList Deleted" << endl;
    }
    bool isEmpty()
    {
        return header == nullptr;
    }
    void addFront(int newelem)
    {
        DNode *newpoint = new DNode;
        newpoint->elem = newelem;
        if (isEmpty())
        {
            header = newpoint;
            tailer = newpoint;
            newpoint->next = tailer;
            newpoint->prev = header;
        }
        else
        {
            newpoint->next = header;
            header->prev = newpoint;
            header = newpoint;
            newpoint->prev = header;
        }
        cout << "Element inserted at front" << endl;
    }
    void addBack(int newelem)
    {
        DNode *newpoint = new DNode;
        newpoint->elem = newelem;
        if (isEmpty())
        {
            header = newpoint;
            tailer = newpoint;
            newpoint->next = tailer;
            newpoint->prev = header;
        }
        else
        {
            newpoint->prev = tailer;
            tailer->next = newpoint;
            tailer = newpoint;
            newpoint->next = tailer;
        }
        cout << "Element inserted at back" << endl;
    }
    void removeFront()
    {
        if (isEmpty())
        {
            cout << "Doubly LinkedList is empty" << endl;
            return;
        }
        DNode *temp = header;
        if (header == tailer)
        {
            header = nullptr;
            tailer = nullptr;
        }
        else
        {
            header = header->next;
            header->prev = header;
        }
        delete temp;
        cout << "Element removed from front" << endl;
    }
    void removeBack()
    {
        if (isEmpty())
        {
            cout << "Doubly LinkedList is empty" << endl;
            return;
        }
        DNode *temp = tailer;
        if (header == tailer)
        {
            header = nullptr;
            tailer = nullptr;
        }
        else
        {
            tailer = tailer->prev;
            tailer->next = tailer;
        }
        delete temp;
        cout << "Element removed from back" << endl;
    }
    void displayForward()
    {
        if (isEmpty())
        {
            cout << "Empty Doubly LinkedList" << endl;
            return;
        }
        DNode *current = header;
        cout << "Forward: ";
        while (current != current->next)
        {
            cout << current->elem << " ";
            current = current->next;
        }
        cout << current->elem << " ";
        cout << endl;
    }
    void displayBackward()
    {
        if (isEmpty())
        {
            cout << "Empty Doubly LinkedList" << endl;
            return;
        }
        DNode *current = tailer;
        cout << "Backward: ";
        while (current != current->prev)
        {
            cout << current->elem << " ";
            current = current->prev;
        }
        cout << current->elem << " ";
        cout << endl;
    }
};
int main()
{
    cout << "This is to demonstrate Doubly Linkedlist..." << endl;
    DLinkedlist list;
    string choice;
    int element, position;
    do
    {
        cout << endl;
        cout << "-----DOUBLY LINKED LIST MENU -----" << endl;
        cout << "1. Insert at front" << endl;
        cout << "2. Insert at back" << endl;
        cout << "3. Remove from front" << endl;
        cout << "4. Remove from back" << endl;
        cout << "5. Display forward" << endl;
        cout << "6. Display backward" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == "1")
        {
            cout << "Enter element: ";
            cin >> element;
            list.addFront(element);
        }
        else if (choice == "2")
        {
            cout << "Enter element: ";
            cin >> element;
            list.addBack(element);
        }
        else if (choice == "3")
        {
            list.removeFront();
        }
        else if (choice == "4")
        {
            list.removeBack();
        }
        else if (choice == "5")
        {
            list.displayForward();
        }
        else if (choice == "6")
        {
            list.displayBackward();
        }
        else if (choice == "7")
        {
            cout << "Exiting program..." << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != "7");
    return 0;
}