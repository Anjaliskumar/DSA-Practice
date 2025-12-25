#include <iostream>
using namespace std;

void BubbleSort(int arr[], int s) {
    for (int i = s-1; i >=0; i--) {
        for (int j = 0; j <=i-1; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
        // swap
        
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

    BubbleSort(arr, s);

    for (int i = 0; i < s; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
