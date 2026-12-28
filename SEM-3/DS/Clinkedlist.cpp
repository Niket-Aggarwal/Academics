#include <iostream>
using namespace std;

class CNode
{
    int elem;
    CNode *next;
    friend class CLinkedlist;
};

class CLinkedlist
{
private:
    CNode *cursor;

public:
    CLinkedlist()
    {
        cursor = nullptr;
        cout << "Circular LinkedList Created" << endl;
    }
    ~CLinkedlist()
    {
        cout << "Circular LinkedList Deleted" << endl;
    }
    bool isEmpty()
    {
        return cursor == nullptr;
    }
    void add(const int newelem)
    {
        CNode *newpoint = new CNode;
        newpoint->elem = newelem;
        if (isEmpty())
        {
            newpoint->next = newpoint;
            cursor = newpoint;
        }
        else
        {
            newpoint->next = cursor->next;
            cursor->next = newpoint;
        }
        cout << "Element inserted at front" << endl;
    }
    void remove()
    {
        if (isEmpty())
        {
            cout << "Circular Linkedlist is empty, cannot remove" << endl;
            return;
        }
        CNode *temp=cursor->next;
        if (cursor->next == cursor)
        {
            cursor = nullptr;
        }
        else
        {
            cursor->next = cursor->next->next;
        }
        delete temp;
        cout << "Element is removed" << endl;
    }
    CNode *search(int ele)
    {
        if (isEmpty())
        {
            cout << "Element Not Found" << endl;
            return nullptr;
        }
        CNode *current = cursor->next;
        do
        {
            if (current->elem == ele)
            {
                return current;
            }
            current = current->next;
        } while (current != cursor->next);
        cout << "Element Not Found" << endl;
        return nullptr;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Empty Circular Linkedlist" << endl;
            return;
        }
        cout << "List: ";
        CNode *current = cursor->next;
        do
        {
            cout << current->elem << " ";
            current = current->next;
        } while (current != cursor->next);
        cout << endl;
    }
};

int main()
{
    cout << "This is to demonstrate Circular Linkedlist..." << endl;
    CLinkedlist list;
    string choice;
    int element, position;
    do
    {
        cout << "\n----- CIRCULAR LINKED LIST MENU -----" << endl;
        cout << "1. Insert an element" << endl;
        cout << "2. Remove an element" << endl;
        cout << "3. Search an element" << endl;
        cout << "4. Display Circular linked list" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == "1")
        {
            cout << "Enter element: ";
            cin >> element;
            list.add(element);
        }
        else if (choice == "2")
        {
            list.remove();
        }
        else if (choice == "3")
        {
            cout << "Enter element to search: ";
            cin >> element;
            CNode *result = list.search(element);
            if (result != nullptr)
            {
                cout << "Element " << element << " found at pointer " << result << endl;
            }
        }
        else if (choice == "4")
        {
            list.display();
        }
        else if (choice == "5")
        {
            cout << "Exiting program..." << endl;
        }
        else
        {
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != "5");
    return 0;
}