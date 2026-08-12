//Design the logic to remove the duplicate elements from an Array and after the deletion the array should
// contain the unique elements. 

#include <iostream>
using namespace std;

int main()
{
    int arr[50], n, i, j, k;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for(i = 0; i < n; i++)
        cin >> arr[i];

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                for(k = j; k < n - 1; k++)
                    arr[k] = arr[k + 1];

                n--;
                j--;
            }
        }
    }

    cout << "Array after removing duplicates: ";
    for(i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}