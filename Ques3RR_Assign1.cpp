//Right Rotation
     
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
        temp = arr[n - 1];

        for(j = n - 1; j > 0; j--)
            arr[j] = arr[j - 1];

        arr[0] = temp;
    }

    cout << "Array after Right Rotation: ";

    for(i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
