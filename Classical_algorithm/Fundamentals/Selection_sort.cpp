/*
Selection Sort (Sắp xếp chọn) là thuật toán sắp xếp đơn giản hoạt động theo nguyên tắc:
Mỗi lần lặp, tìm phần tử nhỏ nhất (hoặc lớn nhất) trong phần còn lại của mảng và đưa nó về đúng vị trí.
example:
[64, 25, 12, 22, 11]
[11, 25, 12, 22, 64]
[11, 12, 25, 22, 64]
[11, 12, 22, 25, 64]
[11, 12, 22, 25, 64]

Trường hợp	Độ phức tạp	Ghi chú
Tốt nhất	O(n²)	    Khi mảng đã sắp xếp
Trung bình	O(n²)	    Thông thường
Xấu nhất	O(n²)	    Khi mảng ngược hoàn toàn
Bộ nhớ phụ	O(1)	    Sắp xếp tại chỗ
*/

#include <iostream>
using namespace std;

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        // Tìm phần tử nhỏ nhất trong mảng chưa sắp xếp
        int minIdx = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        // Hoán đổi phần tử nhỏ nhất với phần tử đầu tiên của mảng chưa sắp xếp
        swap(arr[i], arr[minIdx]);
    }
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr)/sizeof(arr[0]);

    selectionSort(arr, n);
    
    cout << "Sorted array: \n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}