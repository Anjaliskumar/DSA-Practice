#include <iostream>
using namespace std;

void selectionSort(int arr[], int s) {
    for (int i = 0; i <= s - 2; i++) {
        int minIndex = i;
        for (int j = i + 1; j < s; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // swap
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

int main() 
{
    int s;
    cin >> s;
    int arr[s];

    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }

    selectionSort(arr, s);

    for (int i = 0; i < s; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
