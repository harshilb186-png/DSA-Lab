#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];   

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize max and min
    int max = arr[0];
    int min = arr[0];
    int sum = 0;

    // Find max, min and sum
    for (int i = 0; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
        sum += arr[i];
    }

    float avg = (float)sum / n;

    cout << "\nMaximum element: " << max;
    cout << "\nMinimum element: " << min;
    cout << "\nAverage: " << avg << endl;

    // Linear Search
    int key;
    cout << "\nEnter element to search: ";
    cin >> key;

    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            pos = i;
            break;
        }
    }

    if (pos != -1)
        cout << "Element found at position: " << pos + 1;
    else
        cout << "Element not found";

    return 0;
}
