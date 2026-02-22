#include <iostream>
using namespace std;
//Function for even number sequence
void evenSequence(int n) {
    cout << "Even number sequence up to " << n << ": ";
    for (int i = 1; i <= n; i ++) {
        cout<<i * 2<<" ";
    }
    cout << endl;
}
//Function for odd number sequence
void oddSequence(int n) {
    cout << "Odd number sequence up to " << n << ": ";
    for (int i = 1; i < n; i ++) {
        cout<<i * 2 - 1<<" ";
    }
    cout << endl;
}
//Function for Fibonacci sequence
void fibonacciSequence(int n) {
    cout << "Fibonacci sequence up to " << n << ": ";
    int a = 0, b = 1;
    while (a <= n) {
        cout << a << " ";
        int temp = a;
        a = b;
        b = temp + b;
    }
    cout << endl;
}
//Function for prime number sequence
void primeSequence(int n) {
    cout << "Prime number sequence up to " << n << ": ";
    for (int i = 2; i <= n; i++) {
        bool isPrime = true;
        for (int j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << i << " ";
        }
    }
    cout << endl;
}
// Function for factorial sequence
void factorialSequence(int n) {
    cout << "Factorial sequence up to " << n << ": ";
    unsigned long long factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
        cout << factorial << " ";
    }
    cout << endl;
}
// Fuction for square number sequence
void squareSequence(int n) {
    cout << "Square number sequence up to " << n << ": ";
    for (int i = 1; i <= n; i++) {
        cout << i * i << " ";
    }
    cout << endl;
}
// Function for cube number sequence
void cubeSequence(int n) {
    cout << "Cube number sequence up to " << n << ": ";
    for (int i = 1; i <= n; i++) {
        cout << i * i * i << " ";
    }
    cout << endl;
}
// Function for triangular number sequence
void triangularSequence(int n) {
    cout << "Triangular number sequence up to " << n << ": ";
    for (int i = 1; i <= n; i++) {
        cout << (i * (i + 1)) / 2 << " ";
    }       cout << endl;
}
// Main function
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    evenSequence(n);
    oddSequence(n);
    fibonacciSequence(n);
    primeSequence(n);
    factorialSequence(n);
    squareSequence(n);
    cubeSequence(n);
    triangularSequence(n);
    return 0;
}   