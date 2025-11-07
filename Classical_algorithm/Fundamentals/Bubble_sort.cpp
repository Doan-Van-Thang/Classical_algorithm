/*
Bubble Sort (sắp xếp nổi bọt) là thuật toán sắp xếp đơn giản nhất, hoạt động bằng cách so sánh từng cặp phần tử 
liền kề và hoán đổi chúng nếu chúng sai thứ tự. Quá trình này lặp lại nhiều lần cho đến khi mảng được sắp xếp.
example:
[5,3,4,1,2]
[3,5,4,1,2]
[3,4,5,1,2]
[3,4,1,5,2]
[3,4,1,2,5]
[3,1,4,2,5]
[1,3,4,2,5]
[1,3,2,4,5]
[1,2,3,4,5]

Trường hợp	Độ phức tạp	Ghi chú
Tốt nhất	O(n)	    Khi mảng đã sắp xếp
Trung bình	O(n²)	    Thông thường
Xấu nhất	O(n²)	    Khi mảng ngược hoàn toàn
Bộ nhớ phụ	O(1)	    Sắp xếp tại chỗ
*/

#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        // Theo mỗi lần lặp, phần tử lớn nhất sẽ "nổi" lên cuối mảng
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                // Hoán đổi nếu phần tử hiện tại lớn hơn phần tử kế tiếp
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr)/sizeof(arr[0]);

    bubbleSort(arr, n);

    cout << "Sorted array: \n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}