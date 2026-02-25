#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Book {
    string bookId, bookName, author;
    float price;
    int quantity;
    bool status;
};

Book ds[100];
int n = 0;

int main() {
    // Khoi tao du lieu mau
    ds[n] = {"B01", "Lap trinh C++", "Le Minh Hoang", 150000, 10, true}; n++;
    ds[n] = {"B02", "Toan Roi Rac", "Quang Thay", 90000, 5, true}; n++;
    ds[n] = {"B03", "Co so du lieu", "Nguyen Van A", 250000, 2, false}; n++;
    ds[n] = {"B04", "Lap trinh Python", "Nguyen Van Thong", 178000, 4, true}; n++; 

    int choice;
    do {
        cout << "\n**** Quan Ly Sach (Da co " << n << " cuon) *****";
        cout << "\n1. Hien thi | 2. Them | 3. Sua | 4. Xoa";
        cout << "\n5. Tim ten  | 6. Tim gia | 7. Sap xep | 8. Thoat";
        cout << "\nNhap lua chon: ";
        cin >> choice;

        if (choice == 1) { // 1. HIEN THI
            cout << "\n" << left << setw(6) << "ID" << "|" << setw(20) << "Ten sach" 
                 << "|" << setw(15) << "Tac gia" << "|" << setw(10) << "Gia" 
                 << "|" << setw(4) << "SL" << "|" << "Trang thai"; 
            cout << "\n----------------------------------------------------------------------"; 
            for (int i = 0; i < n; i++) {
                cout << "\n" << left << setw(6) << ds[i].bookId
                     << "|" << setw(20) << ds[i].bookName
                     << "|" << setw(15) << ds[i].author
                     << "|" << setw(10) << (long)ds[i].price 
                     << "|" << setw(4) << ds[i].quantity
                     << "|" << (ds[i].status ? "Dang ban" : "Dung ban");
            } 
            cout << endl; 
        } 
        else if (choice == 2) { // 2. THEM MOI
            cout << "Nhap ID :"; cin >> ds[n].bookId; cin.ignore();
            cout << "Nhap ten sach :"; getline(cin, ds[n].bookName);
            cout << "Nhap ten tac gia :"; getline(cin, ds[n].author);
            cout << "Nhap gia sach :"; cin >> ds[n].price; // DA THEM DONG NAY
            cout << "Nhap so luong :"; cin >> ds[n].quantity;
            cout << "Trang thai (1.Ban, 0.Dung): "; cin >> ds[n].status;
            n++;
            cout << "=> Them thanh cong!\n"; 
        } 
        else if (choice == 3) { // 3. SUA
            string ma; cout << "Nhap ID can sua: "; cin >> ma;
            for (int i = 0; i < n; i++) {
                if (ds[i].bookId == ma) {
                    cout << "Nhap ten moi: "; cin.ignore(); getline(cin, ds[i].bookName);
                    cout << "Nhap gia moi: "; cin >> ds[i].price;
                    cout << "=> Da cap nhat!\n";
                    break; 
                } 
            } 
        } 
        else if (choice == 4) { // 4. XOA (Thuat toan don mang)
            string ma; cout << "Nhap ID can xoa: "; cin >> ma;
            for (int i = 0; i < n; i++) {
                if (ds[i].bookId == ma) {
                    for (int j = i; j < n - 1; j++) ds[j] = ds[j + 1];
                    n--;
                    cout << "=> Da xoa xong!\n";
                    break; 
                } 
            } 
        }
        else if (choice == 5) { // 5. TIM TEN
            string ten; cout << "Nhap ten: "; cin.ignore(); getline(cin, ten);
            for (int i = 0; i < n; i++) {
                if (ds[i].bookName.find(ten) != string::npos)
                    cout << "Tim thay: " << ds[i].bookName << " | Gia: " << (long)ds[i].price << endl; 
            } 
        } 
        else if (choice == 6) { // 6. KHOANG GIA
            float g1, g2; cout << "Gia tu: "; cin >> g1; cout << "Den: "; cin >> g2;
            for (int i = 0; i < n; i++) {
                if (ds[i].price >= g1 && ds[i].price <= g2) 
                    cout << ds[i].bookName << " | " << (long)ds[i].price << endl; 
            } 
        }
        else if (choice == 7) { // 7. SAP XEP (Interchange Sort)
            for (int i = 0; i < n - 1; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (ds[i].price > ds[j].price) // DA SUA THANH ds[j]
                        swap(ds[i], ds[j]); 
                } 
            } 
            cout << "=> Da sap xep! Bam phim 1 de xem.\n"; 
        } 

    } while (choice != 8);

    return 0;
}
