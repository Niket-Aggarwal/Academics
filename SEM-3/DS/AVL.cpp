#include <iostream>
using namespace std;

class Node
{
    int elem;
    int height;
    Node *parent;
    Node *left;
    Node *right;
    friend class AVL;
};

class AVL
{
private:
    Node *root;
    int n;
    int height(Node *current)
    {
        if (current == nullptr)
        {
            return 0;
        }
        return current->height;
    }
    int max(int a, int b)
    {
        if (a > b)
        {
            return a;
        }
        return b;
    }
    void change(Node *oldNode, Node *newNode)
    {
        if (oldNode->parent == nullptr)
            root = newNode;
        else if (oldNode == oldNode->parent->left)
            oldNode->parent->left = newNode;
        else
            oldNode->parent->right = newNode;

        if (newNode != nullptr)
            newNode->parent = oldNode->parent;
    }
    int check(Node *current)
    {
        if (current == nullptr)
        {
            return 0;
        }
        return height(current->left) - height(current->right);
    }
    void updateHeight(Node *current)
    {
        current->height = 1 + max(height(current->left), height(current->right));
    }
    Node *search(Node *current, int ele)
    {
        if (current == nullptr || current->elem == ele)
        {
            return current;
        }
        if (ele < current->elem)
        {
            return search(current->left, ele);
        }
        return search(current->right, ele);
    }
    Node *min(Node *current)
    {
        if (current == nullptr || current->left == nullptr)
        {
            return current;
        }
        return min(current->left);
    }
    Node *rotateRight(Node *current)
    {
        Node *newNode = current->left;
        Node *temp = newNode->right;
        newNode->right = current;
        current->left = temp;
        if (temp != nullptr)
        {
            temp->parent = current;
        }
        newNode->parent = current->parent;
        current->parent = newNode;
        updateHeight(current);
        updateHeight(newNode);
        return newNode;
    }
    Node *rotateLeft(Node *current)
    {
        Node *newNode = current->right;
        Node *temp = newNode->left;
        newNode->left = current;
        current->right = temp;
        if (temp != nullptr)
        {
            temp->parent = current;
        }
        newNode->parent = current->parent;
        current->parent = newNode;
        updateHeight(current);
        updateHeight(newNode);
        return newNode;
    }
    Node *balance(Node *current)
    {
        if (current == nullptr)
        {
            return current;
        }
        updateHeight(current);
        int bf = check(current);
        if (bf > 1 && check(current->left) >= 0)
        {
            return rotateRight(current);
        }
        if (bf > 1 && check(current->left) < 0)
        {
            current->left = rotateLeft(current->left);
            current->left->parent = current;
            return rotateRight(current);
        }
        if (bf < -1 && check(current->right) <= 0)
        {
            return rotateLeft(current);
        }
        if (bf < -1 && check(current->right) > 0)
        {
            current->right = rotateRight(current->right);
            current->right->parent = current;
            return rotateLeft(current);
        }
        return current;
    }
    void inorder(Node *current)
    {
        if (current == nullptr)
        {
            return;
        }
        inorder(current->left);
        cout << current->elem << " ";
        inorder(current->right);
    }
    void preorder(Node *current)
    {
        if (current == nullptr)
        {
            return;
        }
        cout << current->elem << " ";
        preorder(current->left);
        preorder(current->right);
    }
    void postorder(Node *current)
    {
        if (current == nullptr)
        {
            return;
        }
        postorder(current->left);
        postorder(current->right);
        cout << current->elem << " ";
    }

public:
    AVL()
    {
        root = nullptr;
        n = 0;
        cout << "AVL Tree Created" << endl;
    }
    ~AVL()
    {
        cout << "AVL Tree Deleted" << endl;
    }
    void insert(int ele)
    {
        Node *newNode = new Node;
        newNode->elem = ele;
        newNode->parent = nullptr;
        newNode->left = nullptr;
        newNode->right = nullptr;
        newNode->height = 1;
        if (root == nullptr)
        {
            root = newNode;
            n++;
            cout << "Element inserted at root (1st Element)" << endl;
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
        current = parent;
        while (current != nullptr)
        {
            Node *oldParent = current->parent;
            Node *balancedNode = balance(current);
            if (oldParent == nullptr)
                root = balancedNode;
            else if (oldParent->left == current)
                oldParent->left = balancedNode;
            else
                oldParent->right = balancedNode;
            balancedNode->parent = oldParent;
            current = oldParent;
        }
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
        Node *start = nullptr;
        if (current->left == nullptr)
        {
            start = current->parent;
            change(current, current->right);
            if (current->right != nullptr)
                current->right->parent = start;
        }
        else if (current->right == nullptr)
        {
            start = current->parent;
            change(current, current->left);
            if (current->left != nullptr)
                current->left->parent = start;
        }
        else
        {
            Node *successor = min(current->right);
            if (successor->parent != current)
            {
                start = successor->parent;
                change(successor, successor->right);
                successor->right = current->right;
                successor->right->parent = successor;
            }
            else
            {
                start = successor;
            }
            change(current, successor);
            successor->left = current->left;
            successor->left->parent = successor;
            updateHeight(successor);
        }
        delete current;
        n--;
        while (start != nullptr)
        {
            Node *oldParent = start->parent;
            Node *balancedNode = balance(start);
            if (oldParent == nullptr)
                root = balancedNode;
            else if (oldParent->left == start)
                oldParent->left = balancedNode;
            else
                oldParent->right = balancedNode;
            balancedNode->parent = oldParent;
            start = oldParent;
        }
        cout << "Element deleted" << endl;
    }
    bool search(int ele)
    {
        return search(root, ele) != nullptr;
    }
    void size()
    {
        cout << "Number of elements: " << n << endl;
    }
    void inorder()
    {
        if (root == nullptr)
        {
            cout << "AVL is empty" << endl;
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
            cout << "AVL is empty" << endl;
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
            cout << "AVL is empty" << endl;
            return;
        }
        cout << "Postorder: ";
        postorder(root);
        cout << endl;
    }
};

int main()
{
    cout << "This is to demonstrate AVL Tree..." << endl;
    AVL tree;
    char choice;
    int element;
    do
    {
        cout << "\n------AVL TREE MENU------" << endl;
        cout << "1. Insert element" << endl;
        cout << "2. Remove element" << endl;
        cout << "3. Search element" << endl;
        cout << "4. Size of AVL" << endl;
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
            {
                cout << "Element found" << endl;
            }
            else
            {
                cout << "Element not found" << endl;
            }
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