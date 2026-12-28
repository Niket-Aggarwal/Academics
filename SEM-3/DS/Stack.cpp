#include <iostream>
#include <string>
using namespace std;

// Uisng Linked List
class LNode
{
    int elem;
    LNode *next;
    friend class Stack;
};
class Stack
{
private:
    LNode *top;
public:
    Stack()
    {
        top = nullptr;
        cout << "Stack created" << endl;
    }
    ~Stack()
    {
        cout << "Stack deleted" << endl;
    }
    bool isEmpty()
    {
        return top == nullptr;
    }
    void push(int value)
    {
        LNode *newNode = new LNode;
        newNode->elem = value;
        newNode->next = top;
        top = newNode;
    }
    int pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty" << endl;
            return -1;
        }
        LNode *temp = top;
        int value = top->elem;
        top = top->next;
        delete temp;
        return value;
    }
    int Top()
    {
        if (isEmpty())
        {
            return -1;
        }
        return top->elem;
    }
    int Size()
    {
        if (isEmpty())
        {
            return 0;
        }
        LNode *current = top;
        int size = 0;
        while (current != nullptr)
        {
            size++;
            current = current->next;
        }
        return size;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Empty Stack" << endl;
            return;
        }
        LNode *current = top;
        cout << current->elem << "<--Top" << endl;
        current = current->next;
        while (current != nullptr)
        {
            cout << current->elem << endl;
            current = current->next;
        }
        cout << endl;
        return;
    }
};
int main()
{
    cout << "This is to demonstrate Stack..." << endl;
    Stack list;
    string choice;
    int element, position;
    do
    {
        cout << "\n----- STACK MENU -----" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. top" << endl;
        cout << "4. Size" << endl;
        cout << "5. Display Stack" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == "1")
        {
            cout << "Enter element: ";
            cin >> element;
            list.push(element);
        }
        else if (choice == "2")
        {
            int value = list.pop();
            if (value != -1)
            {
                cout << "Element removed:" << value << endl;
            }
        }
        else if (choice == "3")
        {
            cout << "Top element" << list.Top() << endl;
        }
        else if (choice == "4")
        {
            cout << "Stack size:" << list.Size() << endl;
        }
        else if (choice == "5")
        {
            list.display();
        }
        else if (choice == "6")
        {
            cout << "Exiting program..." << endl;
        }
        else
        {
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != "6");
    return 0;
}





// Uisng Array
// class Stack
// {
// private:
//     int size;
//     int *arr;
//     int top;
// 
// public:
//     Stack(int s)
//     {
//         size = s;
//         arr = new int[size];
//         top = -1;
//         cout << "Stack created" << endl;
//     }
//     ~Stack()
//     {
//         cout << "Stack deleted" << endl;
//     }
//     bool isEmpty()
//     {
//         return top == -1;
//     }
//     bool isFull()
//     {
//         return top == size - 1;
//     }
//     int Size()
//     {
//         return top + 1;
//     }
//     void push(int value)
//     {
//         if (isFull())
//         {
//             cout << "Stack Overflow" << endl;
//             return;
//         }
//         top++;
//         arr[top] = value;
//         cout << "Element inserted" << endl;
//     }
//     int pop()
//     {
//         if (isEmpty())
//         {
//             cout << "Stack Underflow" << endl;
//             return -1;
//         }
//         int value = arr[top];
//         top--;
//         return value;
//     }
//     int Top()
//     {
//         if (isEmpty())
//         {
//             cout << "Stack is empty" << endl;
//             return -1;
//         }
//         return arr[top];
//     }
//     void display()
//     {
//         if (isEmpty())
//         {
//             cout << "Empty Stack" << endl;
//             return;
//         }
//         cout << "Stack:" << endl;
//         for (int i = top; i >= 0; i--)
//         {
//             if (i == top)
//             {
//                 cout << arr[i] << " <-- Top" << endl;
//             }
//             else
//             {
//                 cout << arr[i] << endl;
//             }
//         }
//         cout << endl;
//     }
// };
// int main()
// {
//     cout << "This is to demonstrate Stack..." << endl;
//     int s;
//     while (true)
//     {
//         cout << "Enter size of Stack:";
//         cin >> s;
//         if (s > 0)
//         {
//             break;
//         }
//         cout << "Enter valid size" << endl;
//     }
//     Stack list(s);
//     string choice;
//     int element, position;
//     do
//     {
//         cout << "\n----- STACK MENU -----" << endl;
//         cout << "1. Push" << endl;
//         cout << "2. Pop" << endl;
//         cout << "3. top" << endl;
//         cout << "4. Size" << endl;
//         cout << "5. Display Stack" << endl;
//         cout << "6. Exit" << endl;
//         cout << "Enter your choice: ";
//         cin >> choice;
//         if (choice == "1")
//         {
//             cout << "Enter element: ";
//             cin >> element;
//             list.push(element);
//         }
//         else if (choice == "2")
//         {
//             int value = list.pop();
//             if (value != -1)
//             {
//                 cout << "Element removed:" << value << endl;
//             }
//         }
//         else if (choice == "3")
//         {
//             cout << "Top element" << list.Top() << endl;
//         }
//         else if (choice == "4")
//         {
//             cout << "Stack size:" << list.Size() << endl;
//         }
//         else if (choice == "5")
//         {
//             list.display();
//         }
//         else if (choice == "6")
//         {
//             cout << "Exiting program..." << endl;
//         }
//         else
//         {
//             cout << "Invalid choice! Please try again." << endl;
//         }
//     } while (choice != "6");
//     return 0;
// }





// Prefix and Postfix Implementation
int convert(char ch)
{
    if(ch=='1'){
        return 1;
    }else if(ch=='2'){
        return 2;
    }else if(ch=='3'){
        return 3;
    }else if(ch=='4'){
        return 4;
    }else if(ch=='5'){
        return 5;
    }else if(ch=='6'){
        return 6;
    }else if(ch=='7'){
        return 7;
    }else if(ch=='8'){
        return 8;
    }else if(ch=='9'){
        return 9;
    }else{
        return 0;
    }
}
bool Operator(char ch)
{
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        return true;
    return false;
}
int calculate(int a, int b, char op)
{
    if (op == '+')
        return a + b;
    if (op == '-')
        return a - b;
    if (op == '*')
        return a * b;
    if (op == '/')
        return a / b;
    return 0;
}
int Postfix(char input[])
{
    Stack list;
    for(int i=0;input[i]!='\0';i++)
    {
        char ch = input[i];
        if (ch >= '0' && ch <= '9')
        {
            list.push(convert(ch));
        }
        else if (Operator(ch))
        {
            int b = list.pop();
            int a = list.pop();
            int result = calculate(a, b, ch);
            list.push(result);
        }
    }
    return list.pop();
}
int Prefix(char input[])
{
    Stack list;
    int l = 0;
    while (input[l] != '\0')
    {
        l++;
    }
    int i = l - 1;
    while (i >= 0)
    {
        char ch = input[i];
        if (ch >= '0' && ch <= '9')
        {
            list.push(convert(ch));
        }
        else if (Operator(ch))
        {
            int a = list.pop();
            int b = list.pop();
            int result = calculate(a, b, ch);
            list.push(result);
        }
        i--;
    }
    return list.pop();
}
int main()
{
    string choice;
    while (true)
    {
        cout << "\n----- STACK PREFIX/POSTFIX MENU -----" << endl;
        cout << "1. Postfix Evaluation" << endl;
        cout << "2. Prefix Evaluation" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == "1")
        {
            char input[10];
            cout << "Enter Postfix Expression: ";
            cin >> input;
            int result = Postfix(input);
            cout << "Result = " << result << endl;
        }
        else if (choice == "2")
        {
            char input[10];
            cout << "Enter Prefix Expression: ";
            cin >> input;
            int result = Prefix(input);
            cout << "Result = " << result << endl;
        }
        else if (choice == "3")
        {
            cout << "Exiting Program..." << endl;
            break;
        }
        else
        {
            cout << "Invalid choice Try Again!" << endl;
        }
    }
    return 0;
}