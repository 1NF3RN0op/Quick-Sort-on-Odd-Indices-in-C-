#include <iostream>
using namespace std;
int partition(int arr[], int low, int high) {
    int pivot = arr[low];
    int i = low + 1;
    for (int j = low + 1; j <= high; j++) {
        if (arr[j] <= pivot) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
    swap(arr[low], arr[i - 1]);
    return i - 1;
}
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}
void sortOddIndices(int arr[], int n) {
    int oddIndexedElements[100];
    int index = 0;
    for (int i = 1; i < n; i += 2) {
        oddIndexedElements[index++] = arr[i];
    }
    quickSort(oddIndexedElements, 0, index - 1);
    index = 0;
    for (int i = 1; i < n; i += 2) {
        arr[i] = oddIndexedElements[index++];
    }
}
int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sortOddIndices(arr, n);
    cout << "Array after sorting odd indices: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
