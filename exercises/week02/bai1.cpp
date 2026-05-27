#include <iostream>

using namespace std;

int main() {
    int n;

    // Nhập số lượng phần tử và kiểm tra điều kiện
    cout << "Nhap so luong phan tu n: ";
    cin >> n;
    if (n <= 0) {
        cout << "So luong phan tu khong hop le!" << endl;
        return 1;
    }
    int* arr = new int[n];
    // Nhập các phần tử của mảng
    cout << "Nhap " << n << " phan tu:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
    // Khởi tạo các biến tính toán
    int min_val = arr[0];
    int max_val = arr[0];
    long long tong = 0; 
    // Thuật toán tìm Min, Max, Tổng bằng vòng lặp tuyến tính
    for (int i = 0; i < n; i++) {
        // Tìm Max
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
        // Tìm Min
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
        // Tính tổng
        tong += arr[i];
    }
    // Tính trung bình (ép kiểu sang double để có phần thập phân)
    double trung_binh = (double)tong / n;
    cout << "\n--- KET QUA ---" << endl;
    cout << "Gia tri lon nhat (Max): " << max_val << endl;
    cout << "Gia tri nho nhat (Min): " << min_val << endl;
    cout << "Tong cac phan tu: " << tong << endl;
    cout << "Trung binh cong: " << trung_binh << endl;
    // Giải phóng bộ nhớ đã cấp phát
    delete[] arr;
    return 0;
}
