#include<iostream>
using namespace std;

int main()
{
    int arr[100], i, size = 0, inp, search, val, pos, element;

    while (true)
    {
        cout << "\n\n1. Create array\n2. Display\n3. Insert\n4. Delete\n5. Linear Search\n6. Exit\n";
        cout << "\nEnter your choice: ";
        cin >> inp;

        if (inp == 1)
        {
            cout << "How many elements you want to enter: ";
            cin >> size;
            for (i = 0; i < size; i++)
            {
                cout << "Enter data: ";
                cin >> arr[i];
            }
            cout << "Array created successfully.\n";
        }
        else if (inp == 2) 
        {
            cout << "Array elements are:\n";
            for (i = 0; i < size; i++)
            {
                cout << arr[i] << " ";
            }
            cout << "\n";
        }
        else if (inp == 3) 
        {
            cout << "Enter position (1-based) and data to insert: ";
            cin >> pos >> element;

            if (pos < 1 || pos > size + 1)
            {
                cout << "Invalid position!\n";
            }
            else
            {
                for (i = size - 1; i >= pos - 1; i--)
                {
                    arr[i + 1] = arr[i];
                }
                arr[pos - 1] = element;
                size++;
                cout << "Element inserted successfully.\n";
            }
        }
        else if (inp == 4) 
        {
            cout << "Enter position (1-based) to delete: ";
            cin >> pos;

            if (pos < 1 || pos > size)
            {
                cout << "Invalid position!\n";
            }
            else
            {
                for (i = pos - 1; i < size - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }
                size--;
                cout << "Element deleted successfully.\n";
            }
        }
        else if (inp == 5) 
        {
            cout << "------ Search Program ------\n";
            cout << "Enter value to search: ";
            cin >> search;
            val = 0;
            for (i = 0; i < size; i++)
            {
                if (arr[i] == search)
                {
                    cout << "Element found at position: " << i + 1 << "\n";
                    val = 1;
                    break;
                }
            }
            if (val == 0)
            {
                cout << "Not found\n";
            }
        }
        else if (inp == 6)
        {
            cout << "Exiting program...\n";
            break;
        }
        else
        {
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}
