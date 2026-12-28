#include <iostream>
using namespace std;

class LNode
{
    int elem;
    LNode *next;
    friend class Linkedlist;
};
class Linkedlist
{
private:
    LNode *head;
public:
    Linkedlist()
    {
        head = nullptr;
        cout << "LinkedList Created" << endl;
    }
    ~Linkedlist()
    {
        cout << "LinkedList Deleted" << endl;
    }
    bool isEmpty()
    {
        return head == nullptr;
    }
    void insert(const int newelem)
    {
        LNode *newpoint = new LNode;
        newpoint->elem = newelem;
        newpoint->next = head;
        head = newpoint;
        return;
    }
    void insert(const int newelem, int a)
    {
        if (a < 1)
        {
            cout << "Invalid position" << endl;
            return;
        }
        LNode *newpoint = new LNode;
        newpoint->elem = newelem;
        if (a == 1)
        {
            newpoint->next = head;
            head = newpoint;
            cout << "Element inserted at given position" << endl;
            return;
        }
        LNode *current = head;
        for (int i = 1; i < a - 1; i++)
        {
            if (current == nullptr)
            {
                cout << "Invalid position" << endl;
                delete newpoint;
                return;
            }
            current = current->next;
        }
        if (current == nullptr)
        {
            cout << "Invalid position" << endl;
            delete newpoint;
            return;
        }
        newpoint->next = current->next;
        current->next = newpoint;
        cout << "Element inserted at given position" << endl;
        return;
    }
    void remove()
    {
        if (isEmpty())
        {
            cout << "Linkedlist is empty cannot remove front" << endl;
            return;
        }
        LNode *temp = head;
        head = head->next;
        delete temp;
        cout << "Front element is removed" << endl;
        return;
    }
    void remove(int a)
    {
        if (a < 1 || isEmpty())
        {
            cout << "Invalid position" << endl;
            return;
        }
        if (a == 1)
        {
            head = head->next;
            cout << "Element is removed from given position" << endl;
            return;
        }
        LNode *current = head;
        for (int i = 1; i < a - 1; i++)
        {
            if (current == nullptr)
            {
                cout << "Invalid position" << endl;
                return;
            }
            current = current->next;
        }
        if (current == nullptr || current->next == nullptr)
        {
            cout << "Invalid position" << endl;
            return;
        }
        LNode *temp = current->next;
        current->next = current->next->next;
        cout << "Element is removed from given position" << endl;
        delete temp;
        return;
    }
    LNode *search(int ele)
    {
        if (isEmpty())
        {
            cout << "Empty linkedlist cannot search" << endl;
        }
        LNode *current = head;
        while (current != nullptr)
        {
            if (current->elem == ele)
            {
                return current;
            }
            current = current->next;
        }
        cout << "Element Not Found" << endl;
        return nullptr;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Empty Linkedlist" << endl;
            return;
        }
        LNode *current = head;
        cout << "Linked List: ";
        while (current != nullptr)
        {
            cout << current->elem << " ";
            current = current->next;
        }
        cout << endl;
        return;
    }
};
int main()
{
    cout << "This is to demonstrate Singly Linkedlist..." << endl;
    Linkedlist list;
    string choice;
    int element, position;
    do
    {
        cout << "\n----- LINKED LIST MENU -----" << endl;
        cout << "1. Add element at front" << endl;
        cout << "2. Add element at any position" << endl;
        cout << "3. Remove element from front" << endl;
        cout << "4. Remove element from any position" << endl;
        cout << "5. Search an element" << endl;
        cout << "6. Display linked list" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == "1")
        {
            cout << "Enter element: ";
            cin >> element;
            list.insert(element);
            cout << "Element inserted at front" << endl;
        }
        else if (choice == "2")
        {
            cout << "Enter element: ";
            cin >> element;
            cout << "Enter position: ";
            cin >> position;
            list.insert(element, position);
        }
        else if (choice == "3")
        {
            list.remove();
        }
        else if (choice == "4")
        {
            cout << "Enter position to remove: ";
            cin >> position;
            list.remove(position);
        }
        else if (choice == "5")
        {
            cout << "Enter element to search: ";
            cin >> element;
            LNode *result = list.search(element);
            if (result != nullptr)
            {
                cout << "Element " << element << " found at pointer " << result << endl;
            }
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