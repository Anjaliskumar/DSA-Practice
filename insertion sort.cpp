#include <iostream>
using namespace std;

void insertionSort(int arr[], int s) {
    for (int i = 0; i <= s - 2; i++) {
        int j = i;
        while(j>0&&arr[j-1]>arr[j]){
 // swap
        int temp = arr[j-1];
        arr[j-1] = arr[j];
        arr[j] = temp;
        j--;
        }
       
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

    insertionSort(arr, s);

    for (int i = 0; i < s; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
