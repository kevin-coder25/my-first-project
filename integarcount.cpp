#include <iostream>
using namespace std;
//function positive count
void countPositive(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            count++;
        }
    }
    cout << "Number of positive integers: " << count << endl;
}
//function negative count
void countNegative(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            count++;
        }
    }
    cout << "Number of negative integers: " << count << endl;
}
//function sum of all integers
void sumAll(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    cout << "Sum of all integers: " << sum << endl;
}
int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cout<<"Enter element " << i + 1 << ": ";
        cin >> arr[i];
        cout << endl;
    }
    countPositive(arr, size);
    countNegative(arr, size);
    sumAll(arr, size);
    return 0;
}