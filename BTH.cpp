#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct SinhVien {
    string mssv;
    string ten;
    int tuoi;
    double gpa;
};

// Khai báo hàm
void nhapDS(SinhVien a[], int &n);
void xuatDS(SinhVien a[], int n);
void timMaxMin(SinhVien a[], int n);
void bubbleSortGPA(SinhVien a[], int n); // S?p x?p GPA tãng d?n
void bubbleSortTen(SinhVien a[], int n); // S?p x?p Tên theo Alphabet
void timKiemTen(SinhVien a[], int n);
void timKiemMSSV(SinhVien a[], int n);
void xoaSinhVien(SinhVien a[], int &n);
void suaThongTin(SinhVien a[], int n);
void thongKeXepLoai(SinhVien a[], int n);

int main() {
    SinhVien ds[100];
    int n = 0;
    int chon;

    do {
        cout << "\n========= MENU QUAN LY SINH VIEN =========";
        cout << "\n1. Nhap danh sach sinh vien";
        cout << "\n2. Xuat danh sach sinh vien";
        cout << "\n3. Tim sinh vien co GPA cao nhat & thap nhat";
        cout << "\n4. Sap xep sinh vien theo GPA tang dan (Bubble Sort)";
        cout << "\n5. Sap xep sinh vien theo Ten (A-Z)";
        cout << "\n6. Tim kiem sinh vien theo Ten";
        cout << "\n7. Tim kiem sinh vien theo MSSV";
        cout << "\n8. Xoa sinh vien theo MSSV";
        cout << "\n9. Sua thong tin sinh vien theo MSSV";
        cout << "\n10. Thong ke xep loai sinh vien";
        cout << "\n0. Thoat chuong trinh";
        cout << "\n------------------------------------------";
        cout << "\nNhap lua chon cua ban: ";
        cin >> chon;

        switch (chon) {
            case 1: nhapDS(ds, n); break;
            case 2: xuatDS(ds, n); break;
            case 3: timMaxMin(ds, n); break;
            case 4: bubbleSortGPA(ds, n); cout << "Da sap xep xong!\n"; break;
            case 5: bubbleSortTen(ds, n); cout << "Da sap xep xong!\n"; break;
            case 6: timKiemTen(ds, n); break;
            case 7: timKiemMSSV(ds, n); break;
            case 8: xoaSinhVien(ds, n); break;
            case 9: suaThongTin(ds, n); break;
            case 10: thongKeXepLoai(ds, n); break;
            case 0: cout << "Tam biet!"; break;
            default: cout << "Lua chon khong hop le!";
        }
    } while (chon != 0);

    return 0;
}

// 1. Nh?p danh sách
void nhapDS(SinhVien a[], int &n) {
    int m;
    cout << "Nhap so luong sinh vien can them: ";
    cin >> m;
    for (int i = 0; i < m; i++) {
        cout << "--- Nhap sinh vien thu " << n + 1 << " ---\n";
        cout << "MSSV: "; cin >> a[n].mssv;
        cout << "Ten: "; getline(cin >> ws, a[n].ten);
        cout << "Tuoi: "; cin >> a[n].tuoi;
        cout << "GPA: "; cin >> a[n].gpa;
        n++;
    }
}

// 2. Xu?t danh sách
void xuatDS(SinhVien a[], int n) {
    if (n == 0) { cout << "Danh sach trong!\n"; return; }
    cout << "\n" << setw(10) << left << "MSSV" << setw(20) << "Ho Ten" << setw(10) << "Tuoi" << setw(10) << "GPA" << endl;
    for (int i = 0; i < n; i++) {
        cout << setw(10) << left << a[i].mssv << setw(20) << a[i].ten << setw(10) << a[i].tuoi << setw(10) << a[i].gpa << endl;
    }
}

// 3. T?m Max Min GPA
void timMaxMin(SinhVien a[], int n) {
    if (n == 0) return;
    int maxIdx = 0, minIdx = 0;
    for (int i = 1; i < n; i++) {
        if (a[i].gpa > a[maxIdx].gpa) maxIdx = i;
        if (a[i].gpa < a[minIdx].gpa) minIdx = i;
    }
    cout << "Max GPA: " << a[maxIdx].ten << " (" << a[maxIdx].gpa << ")\n";
    cout << "Min GPA: " << a[minIdx].ten << " (" << a[minIdx].gpa << ")\n";
}

// 4. Bubble Sort (GPA tãng d?n)
void bubbleSortGPA(SinhVien a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j].gpa > a[j + 1].gpa) swap(a[j], a[j + 1]);
        }
    }
}

// 5. Bubble Sort (Tên Alphabet)
void bubbleSortTen(SinhVien a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j].ten > a[j+1].ten) swap(a[j], a[j+1]);
        }
    }
}

// 6. T?m ki?m theo Tên
void timKiemTen(SinhVien a[], int n) {
    string ten;
    cout << "Nhap ten can tim: "; getline(cin >> ws, ten);
    bool thay = false;
    for (int i = 0; i < n; i++) {
        if (a[i].ten.find(ten) != string::npos) {
            cout << a[i].mssv << " - " << a[i].ten << " - " << a[i].gpa << endl;
            thay = true;
        }
    }
    if (!thay) cout << "Khong tim thay!\n";
}

// 7. T?m ki?m theo MSSV
void timKiemMSSV(SinhVien a[], int n) {
    string mssv;
    cout << "Nhap MSSV can tim: "; cin >> mssv;
    for (int i = 0; i < n; i++) {
        if (a[i].mssv == mssv) {
            cout << "Tim thay: " << a[i].ten << " | GPA: " << a[i].gpa << endl;
            return;
        }
    }
    cout << "Khong tim thay MSSV nay!\n";
}

// 8. Xóa sinh viên
void xoaSinhVien(SinhVien a[], int &n) {
    string mssv;
    cout << "Nhap MSSV muon xoa: "; cin >> mssv;
    for (int i = 0; i < n; i++) {
        if (a[i].mssv == mssv) {
            for (int j = i; j < n - 1; j++) a[j] = a[j + 1];
            n--;
            cout << "Da xoa xong!\n";
            return;
        }
    }
    cout << "Khong tim thay MSSV!\n";
}

// 9. S?a thông tin
void suaThongTin(SinhVien a[], int n) {
    string mssv;
    cout << "Nhap MSSV can sua: "; cin >> mssv;
    for (int i = 0; i < n; i++) {
        if (a[i].mssv == mssv) {
            cout << "Sua ten moi: "; getline(cin >> ws, a[i].ten);
            cout << "Sua GPA moi: "; cin >> a[i].gpa;
            return;
        }
    }
    cout << "Khong tim thay!\n";
}

// 10. Th?ng kê x?p lo?i
void thongKeXepLoai(SinhVien a[], int n) {
    int gioi = 0, kha = 0, trungBinh = 0;
    for (int i = 0; i < n; i++) {
        if (a[i].gpa >= 8.0) gioi++;
        else if (a[i].gpa >= 6.5) kha++;
        else trungBinh++;
    }
    cout << "--- THONG KE ---\n";
    cout << "Gioi: " << gioi << "\nKha: " << kha << "\nTrung binh: " << trungBinh << endl;
}
