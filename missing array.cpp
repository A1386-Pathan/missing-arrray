#include <iostream>
using namespace std;

int main() {
    int arr[] = {0, 1, 2, 3, 5};
    int n = sizeof(arr)/sizeof(arr[0]);   // n = 5

    int total = (n * (n + 1)) / 2;  // sum of 0 to n
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    int missing = total - sum;
    cout << "Missing number is: " << missing << endl;

    return 0;
}
