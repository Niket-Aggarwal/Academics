#include <iostream>
using namespace std;

class Node
{
    int elem;
    Node *parent;
    Node *left;
    Node *right;
    friend class BST;
};

class BST
{
private:
    Node *root;
    int n;
    Node *search(Node *current, int ele)
    {
        if (current == nullptr || current->elem == ele)
            return current;
        if (ele <= current->elem)
            return search(current->left, ele);
        return search(current->right, ele);
    }
    Node *min(Node *current)
    {
        if (current == nullptr)
            return current;
        if (current->left == nullptr)
            return current;
        return min(current->left);
    }
    void change(Node *oldNode, Node *newNode)
    {
        if (oldNode->parent == nullptr)
            root = newNode;
        else if (oldNode == oldNode->parent->left)
            oldNode->parent->left = newNode;
        else
            oldNode->parent->right = newNode;
    }
    void inorder(Node *current)
    {
        if (current == nullptr)
            return;
        inorder(current->left);
        cout << current->elem << " ";
        inorder(current->right);
    }
    void preorder(Node *current)
    {
        if (current == nullptr)
            return;
        cout << current->elem << " ";
        preorder(current->left);
        preorder(current->right);
    }
    void postorder(Node *current)
    {
        if (current == nullptr)
            return;
        postorder(current->left);
        postorder(current->right);
        cout << current->elem << " ";
    }

public:
    BST()
    {
        root = nullptr;
        n = 0;
        cout << "BST Created" << endl;
    }
    ~BST()
    {
        cout << "BST Deleted" << endl;
    }
    void insert(int ele)
    {
        Node *newNode = new Node;
        newNode->elem = ele;
        newNode->parent = nullptr;
        newNode->left = nullptr;
        newNode->right = nullptr;
        if (root == nullptr)
        {
            root = newNode;
            n++;
            cout << "Element inserted at root(1st Element)" << endl;
            return;
        }
        Node *current = root;
        Node *parent = nullptr;
        while (current != nullptr)
        {
            parent = current;
            if (ele <= current->elem)
                current = current->left;
            else
                current = current->right;
        }
        newNode->parent = parent;
        if (ele <= parent->elem)
            parent->left = newNode;
        else
            parent->right = newNode;
        n++;
        cout << "Element inserted" << endl;
    }
    void remove(int ele)
    {
        Node *current = search(root, ele);
        if (current == nullptr)
        {
            cout << "Element not found" << endl;
            return;
        }
        if (current->left == nullptr)
        {
            change(current, current->right);
        }
        else if (current->right == nullptr)
        {
            change(current, current->left);
        }
        else
        {
            Node *successor = min(current->right);
            if (successor->parent != current)
            {
                change(successor, successor->right);
                successor->right = current->right;
                successor->right->parent = successor;
            }
            change(current, successor);
            successor->left = current->left;
            successor->left->parent = successor;
        }
        delete current;
        n--;
        cout << "Element deleted" << endl;
    }
    bool search(int ele)
    {
        return search(root, ele) != nullptr;
    }
    void inorder()
    {
        if (root == nullptr)
        {
            cout << "BST is empty" << endl;
            return;
        }
        cout << "Inorder: ";
        inorder(root);
        cout << endl;
    }
    void preorder()
    {
        if (root == nullptr)
        {
            cout << "BST is empty" << endl;
            return;
        }
        cout << "Preorder: ";
        preorder(root);
        cout << endl;
    }
    void postorder()
    {
        if (root == nullptr)
        {
            cout << "BST is empty" << endl;
            return;
        }
        cout << "Postorder: ";
        postorder(root);
        cout << endl;
    }
    void size()
    {
        cout << "Number of element: " << n << endl;
    }
};

int main()
{
    cout << "This is to demonstrate Binary Search Tree..." << endl;
    BST tree;
    char choice;
    int element, oldElement, newElement;
    do
    {
        cout << "\n------BINARY SEARCH TREE MENU------" << endl;
        cout << "1. Insert element" << endl;
        cout << "2. Remove element" << endl;
        cout << "3. Search element" << endl;
        cout << "4. Size of BST" << endl;
        cout << "5. Inorder traversal" << endl;
        cout << "6. Preorder traversal" << endl;
        cout << "7. Postorder traversal" << endl;
        cout << "8. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == '1')
        {
            cout << "Enter element to insert: ";
            cin >> element;
            tree.insert(element);
        }
        else if (choice == '2')
        {
            cout << "Enter element to remove: ";
            cin >> element;
            tree.remove(element);
        }
        else if (choice == '3')
        {
            cout << "Enter element to search: ";
            cin >> element;
            if (tree.search(element))
                cout << "Element found" << endl;
            else
                cout << "Element not found" << endl;
        }
        else if (choice == '4')
        {
            tree.size();
        }
        else if (choice == '5')
        {
            tree.inorder();
        }
        else if (choice == '6')
        {
            tree.preorder();
        }
        else if (choice == '7')
        {
            tree.postorder();
        }
        else if (choice == '8')
        {
            cout << "Exiting program..." << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != '8');
    return 0;
}