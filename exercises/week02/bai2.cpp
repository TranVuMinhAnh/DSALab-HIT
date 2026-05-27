#include <iostream>
#include <vector>
#include <iomanip> // Thư viện để hiển thị đẹp (setw)

using namespace std;

// Hàm nhập ma trận kích thước n x n
void nhapMaTran(vector<vector<int>>& mat, int n, string ten) {
    cout << "Nhap cac phan tu cua ma tran " << ten << " (" << n << "x" << n << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << ten << "[" << i << "][" << j << "] = ";
            cin >> mat[i][j];
        }
    }
}
void inMaTran(const vector<vector<int>>& mat, int n) {
    for (int i = 0; i < n; i++) {
        cout << "  [ ";
        for (int j = 0; j < n; j++) {
            cout << setw(6) << mat[i][j] << " ";
        }
        cout << "]\n";
    }
    cout << endl;
}

// Hàm nhân hai ma trận n x n
vector<vector<int>> nhanMaTran(const vector<vector<int>>& A, const vector<vector<int>>& B, int n) {
    vector<vector<int>> C(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return C;
}
// Hàm tính định thức ma trận 3x3 bằng quy tắc Sarrus
int tinhDinhThuc3x3(const vector<vector<int>>& mat) {
    int a = mat[0][0], b = mat[0][1], c = mat[0][2];
    int d = mat[1][0], e = mat[1][1], f = mat[1][2];
    int g = mat[2][0], h = mat[2][1], i = mat[2][2];

    // Công thức Sarrus: det = (aei + bfg + cdh) - (ceg + afh + bdi)
    return (a * e * i + b * f * g + c * d * h) - (c * e * g + a * f * h + b * d * i);
}
int main() {
    int luaChon;
    cout << "================ MENU MA TRAN ================\n";
    cout << "1. Nhan hai ma tran n x n\n";
    cout << "2. Tinh dinh thuc ma tran 3 x 3\n";
    cout << "Lua chon cua ban (1-2): ";
    cin >> luaChon;
    cout << "----------------------------------------------\n";

    if (luaChon == 1) {
        int n;
        cout << "Nhap kich thuoc n cua ma tran: ";
        cin >> n;

        vector<vector<int>> A(n, vector<int>(n));
        vector<vector<int>> B(n, vector<int>(n));

        nhapMaTran(A, n, "A");
        nhapMaTran(B, n, "B");

        cout << "\n--- Ma tran A ---\n";
        inMaTran(A, n);

        cout << "--- Ma tran B ---\n";
        inMaTran(B, n);

        vector<vector<int>> C = nhanMaTran(A, B, n);
        cout << "--- Ma tran Ket qua (A * B) ---\n";
        inMaTran(C, n);

    }
    else if (luaChon == 2) {
        int n = 3;
        vector<vector<int>> M(n, vector<int>(n));

        nhapMaTran(M, n, "M");

        cout << "\n--- Ma tran M (3x3) ---\n";
        inMaTran(M, n);

        int det = tinhDinhThuc3x3(M);
        cout << ">>> Dinh thuc (Determinant) cua ma tran M la: " << det << endl;
    }
    else {
        cout << "Lua chon khong hop le!\n";
    }

    return 0;
}