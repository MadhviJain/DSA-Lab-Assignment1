// Develop a Menu driven program to demonstrate the following operations of Arrays ——MENU——- 
//1. CREATE 2. DISPLAY 3. INSERT 4. DELETE 5. LINEAR SEARCH 6. EXIT 

#include <iostream>
using namespace std;

int main()
{
    int arr[50], n = 0;
    int ch, i, pos, item;

    while (true)
    {
        cout << "\n1. Create";
        cout << "\n2. Display";
        cout << "\n3. Insert";
        cout << "\n4. Delete";
        cout << "\n5. Linear Search";
        cout << "\n6. Exit";

        cout << "\nEnter Choice: ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter size: ";
            cin >> n;
            cout << "Enter elements:\n";
            for (i = 0; i < n; i++)
                cin >> arr[i];
            break;

        case 2:
            cout << "Array: ";
            for (i = 0; i < n; i++)
                cout << arr[i] << " ";
            break;

        case 3:
            cout << "Enter position: ";
            cin >> pos;
            cout << "Enter element: ";
            cin >> item;

            for (i = n; i > pos - 1; i--)
                arr[i] = arr[i - 1];

            arr[pos - 1] = item;
            n++;
            break;

        case 4:
            cout << "Enter position: ";
            cin >> pos;

            for (i = pos - 1; i < n - 1; i++)
                arr[i] = arr[i + 1];

            n--;
            break;

        case 5:
            cout << "Enter element to search: ";
            cin >> item;

            for (i = 0; i < n; i++)
            {
                if (arr[i] == item)
                {
                    cout << "Found at position " << i + 1;
                    break;
                }
            }

            if (i == n)
                cout << "Element not found";
            break;

        case 6:
            return 0;

        default:
            cout << "Invalid Choice";
        }
    }
}