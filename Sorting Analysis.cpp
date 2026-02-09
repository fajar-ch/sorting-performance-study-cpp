#include <iostream>
using namespace std;

// Bubble Sort with loop count
int bubbleSort(int arr[], int n) {
    int iterations = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            iterations++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    return iterations;
}

// Selection Sort with loop count
int selectionSort(int arr[], int n) {
    int iterations = 0;
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            iterations++;
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
    return iterations;
}

// Insertion Sort with loop count
int insertionSort(int arr[], int n) {
    int iterations = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            iterations++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return iterations;
}

// Copy array
void copyArray(int src[], int dest[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

int main() {
    const int SIZE = 25;
    int original[SIZE] = {20, 5, 17, 3, 14, 9, 7, 1, 6, 11, 2, 19, 8, 13, 15, 10, 4, 16, 12, 18, 21, 22, 23, 24, 25};

    int arr1[SIZE], arr2[SIZE], arr3[SIZE];
    copyArray(original, arr1, SIZE);
    copyArray(original, arr2, SIZE);
    copyArray(original, arr3, SIZE);

    int bubbleTime = bubbleSort(arr1, SIZE);
    int selectionTime = selectionSort(arr2, SIZE);
    int insertionTime = insertionSort(arr3, SIZE);

    cout << "Bubble Sort Loop Count (Execution Proxy): " << bubbleTime << endl;
    cout << "Selection Sort Loop Count (Execution Proxy): " << selectionTime << endl;
    cout << "Insertion Sort Loop Count (Execution Proxy): " << insertionTime << endl;

    return 0;
}
