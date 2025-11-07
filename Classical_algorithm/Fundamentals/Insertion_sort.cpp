/*
Insertion Sort (Sắp xếp chèn) là một thuật toán sắp xếp đơn giản, hoạt động tương tự như cách bạn 
xếp bài trên tay mỗi lần lấy một lá bài và chèn nó vào đúng vị trí trong phần đã được sắp xếp.
example:
[5,3,4,1,2]
[3,5,4,1,2]
[3,4,5,1,2]
[1,3,4,5,2]
[1,2,3,4,5]

Trường hợp	Độ phức tạp	Ghi chú
Tốt nhất	O(n)	    Khi mảng đã sắp xếp
Trung bình	O(n²)	    Thông thường
Xấu nhất	O(n²)	    Khi mảng ngược hoàn toàn
Bộ nhớ phụ	O(1)	    Sắp xếp tại chỗ
*/

#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        // Di chuyển các phần tử của arr[0..i-1], lớn hơn key, về sau một vị trí
        while (j >=0 && arr[j] > key) {
            // Nếu phần tử hiện tại lớn hơn key, di chuyển nó về sau
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr)/sizeof(arr[0]);

    insertionSort(arr, n);

    cout << "Sorted array: \n";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}