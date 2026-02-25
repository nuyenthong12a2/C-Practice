#include <iostream>
#include <string>

using namespace std;

// Khai báo c?u trúc ðõn gi?n
struct Employee {
    string id, name, position;
    int age;
    double rate, salary;
    bool status;

    void tinhLuong() { salary = rate * 1800000; }
};

Employee ds[100]; // M?ng toàn c?c
int n = 0;        // S? lý?ng nhân viên hi?n t?i

int main() {
    int chon;
    while (true) {
        cout << "\n*****************EMPLOYEE MANAGEMENT*****************";
        cout << "\n1. Danh sach nhan vien";
        cout << "\n2. Them moi nhan vien";
        cout << "\n3. Cap nhat thong tin nhan vien";
        cout << "\n4. Xoa nhan vien";
        cout << "\n5. Tim kiem nhan vien theo ten";
        cout << "\n6. Sap xep nhan vien theo luong giam dan";
        cout << "\n7. Thoat";
        cout << "\nLua chon cua ban: "; cin >> chon;

        if (chon == 1) { // 1. Danh sách
            for (int i = 0; i < n; i++) {
                cout << ds[i].id << " - " << ds[i].name << " - " << (long)ds[i].salary << " VND\n";
            }
        } 
        else if (chon == 2) { // 2. Thêm m?i
            cout << "Nhap ID: "; cin >> ds[n].id;
            cin.ignore();
            cout << "Nhap Ten: "; getline(cin, ds[n].name);
            cout << "Nhap He so: "; cin >> ds[n].rate;
            ds[n].tinhLuong();
            n++;
        } 
        else if (chon == 3) { // 3. C?p nh?t
            string ma; cout << "Nhap ID can sua: "; cin >> ma;
            for (int i = 0; i < n; i++) {
                if (ds[i].id == ma) {
                    cout << "Nhap ten moi: "; cin.ignore(); getline(cin, ds[i].name);
                    cout << "Nhap he so moi: "; cin >> ds[i].rate;
                    ds[i].tinhLuong();
                }
            }
        } 
        else if (chon == 4) { // 4. Xóa
            string ma; cout << "Nhap ID can xoa: "; cin >> ma;
            for (int i = 0; i < n; i++) {
                if (ds[i].id == ma) {
                    for (int j = i; j < n - 1; j++) ds[j] = ds[j+1];
                    n--; break;
                }
            }
        } 
        else if (chon == 5) { // 5. T?m ki?m
            string ten; cout << "Nhap ten: "; cin.ignore(); getline(cin, ten);
            for (int i = 0; i < n; i++) {
                if (ds[i].name.find(ten) != string::npos) 
                    cout << ds[i].id << " - " << ds[i].name << endl;
            }
        } 
        else if (chon == 6) { // 6. S?p x?p
            for (int i = 0; i < n - 1; i++)
                for (int j = i + 1; j < n; j++)
                    if (ds[i].salary < ds[j].salary) swap(ds[i], ds[j]);
            cout << "Da sap xep!\n";
        } 
        else if (chon == 7) break;
    }
    return 0;
}
