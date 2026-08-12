// Design the logic of a program to rotate a 1-D array by K positions. e.g., for A = {1,2,3,4,5} and K = 2,
// the left rotation is {3,4,5,1,2} and the right rotation is {4,5,1,2,3}. 

//Left Rotation

#include <iostream>
using namespace std;

int main()
{
    int arr[50], n, k, i, j, temp;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter K: ";
    cin >> k;

    for(i = 0; i < k; i++)
    {
        temp = arr[0];

        for(j = 0; j < n - 1; j++)
            arr[j] = arr[j + 1];

        arr[n - 1] = temp;
    }

    cout << "Array after Left Rotation: ";

    for(i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;

}
