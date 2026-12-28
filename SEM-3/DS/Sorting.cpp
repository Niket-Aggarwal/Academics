#include <iostream>
using namespace std;

void display(int arr[], int s)
{
    for (int i = 0; i < s; i++)
    {
        cout << arr[i] << " ";
    }
}

void input(int arr[], int s)
{
    for (int i = 0; i < s; i++)
    {
        cout << "Enter the element " << i + 1 << ": ";
        cin >> arr[i];
    }
}

// INSERTION SORT
int main()
{
    cout << "Performing Insertion Sort" << endl;
    cout << endl;
    int size;
    cout << "Enter the size of Array: ";
    cin >> size;
    int arr[size];
    input(arr, size);
    cout << endl;
    cout << "Original Array: ";
    display(arr, size);
    cout << endl;
    cout << endl;
    for (int i = 1; i < size; i++)
    {
        cout << "Interation " << i << ":" << endl;
        int cur = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > cur)
        {
            cout << "Shifting element at " << j << " to " << j + 1 << endl;
            arr[j + 1] = arr[j];
            j--;
        }
        if (j == i - 1)
        {
            cout << "No Shifting Occur" << endl;
        }
        arr[j + 1] = cur;
        cout << "Array after this Iteration: ";
        display(arr, size);
        cout << endl;
        cout << endl;
    }
    cout << "Sorted Array:";
    display(arr, size);
    return 0;
}

// BUBBLE SORT
// int main()
// {
//     cout << "Performing Bubble Sort" << endl;
//     cout << endl;
//     int size;
//     cout << "Enter the size of Array: ";
//     cin >> size;
//     int arr[size];
//     input(arr, size);
//     cout << endl;
//     cout << "Original Array: ";
//     display(arr, size);
//     cout << endl;
//     cout << endl;
//     for (int i = 0; i < size - 1; i++)
//     {
//         cout << "Interation " << i + 1 << ":" << endl;
//         int k = 0;
//         int j = size - (i + 1);
//         bool swap = false;
//         while (k < j)
//         {
//             if (arr[k] > arr[k + 1])
//             {
//                 swap = true;
//                 cout << "Shifting element at " << k << " to " << k + 1 << endl;
//                 int t = arr[k + 1];
//                 arr[k + 1] = arr[k];
//                 arr[k] = t;
//             }
//             k++;
//         }
//         if (!swap)
//         {
//             cout << "No Shifting Occur" << endl;
//         }
//         cout << "Array after this Iteration: ";
//         display(arr, size);
//         cout << endl;
//         cout << endl;
//     }
//     cout << "Sorted Array:";
//     display(arr, size);
//     return 0;
// }