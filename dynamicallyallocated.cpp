#include <iostream>
using namespace std;

void inputarr(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter the element for arr[" << i << "]: ";
        cin >> arr[i];
    }
    cout << endl;
}

void average(int *arr, int size) {
    int sum = 0;
    float avg;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    avg = sum / (float)size;
    cout << "The average is: " << avg << "\n";
}

void reverse(int *arr, int size) {
    cout << "The reverse of the array is: ";
    for (int i = size - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

  
    int* arr = new int[size];

    inputarr(arr, size);
    average(arr, size);
    reverse(arr, size);

    
    delete[] arr;

    return 0;
}