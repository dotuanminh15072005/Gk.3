#include "parking.h"

// Thiet lap mau sac cho console
void QuanLyBaiXe::setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

// In tieu de chuong trinh co mau sac
void QuanLyBaiXe::printTitle(string title, int color) {
    system("cls");
    setColor(color);
    cout << " >>> " << title << " <<< " << endl;
    cout << "-----------------------------------" << endl;
    setColor(7); 
}

// Chuc nang 1: Nhap xe vao bai
void QuanLyBaiXe::nhapXe() {
    printTitle("DANG KY XE VAO", 11); 
    
    string ma, bs; int loai; double gio;
    cin.ignore();
    cout << " > Ma the: "; getline(cin, ma);
    cout << " > Bien so: "; getline(cin, bs);
    cout << " > Loai xe (1: Xe may | 2: O to): "; cin >> loai;
    cout << " > Gio vao (vd 8.5): "; cin >> gio;
    
    danhSach[soLuong].setThongTin(ma, bs, loai, gio);
    soLuong++;
    
    setColor(10); cout << "\n [OK] Luu du lieu thanh cong!\n"; setColor(7);
    system("pause");
}

// Chuc nang 2: Xuat xe va tinh tien (Da cap nhat theo yeu cau)
void QuanLyBaiXe::xuatXe() {
    printTitle("THANH TOAN XE RA", 14);
    string the;
    bool timThay = false; // Su dung kieu bool de dap ung yeu cau ky thuat
    
    cin.ignore();
    cout << " > Nhap ma the kiem tra: "; getline(cin, the);
    
    for (int i = 0; i < soLuong; i++) {
        if (danhSach[i].getMaThe() == the) {
            timThay = true;
            double gioRa;
            cout << " > Nhap gio ra hien tai: "; cin >> gioRa;
            
            double gioVao = danhSach[i].getGioVao();
            double thoiGianO = gioRa - gioVao;
            if (thoiGianO < 0) thoiGianO = 0; // Tranh loi nhap gio ra nho hon gio vao

            // Hien thi chi tiet hoa don
            cout << "\n---------- HOA DON ----------" << endl;
            cout << " [+] Gio vao bai: " << gioVao << "h" << endl;
            cout << " [+] Gio ra bai : " << gioRa << "h" << endl;
            cout << " [+] Thoi gian  : " << fixed << setprecision(1) << thoiGianO << " gio" << endl;
            
            // So tien mac dinh 5000đ theo yeu cau
            long long tienThanhToan = 5000; 
            
            setColor(10);
            cout << " [==>] SO TIEN CAN TRA: " << tienThanhToan << " VND" << endl;
            setColor(7);
            cout << "-----------------------------" << endl;

            // Xoa xe khoi mang sau khi thanh toan thành công
            for (int j = i; j < soLuong - 1; j++) danhSach[j] = danhSach[j+1];
            soLuong--;
            
            system("pause");
            return;
        }
    }
    
    if (!timThay) {
        setColor(12); cout << " [!] Loi: Khong tim thay ma the nay!\n"; setColor(7);
    }
    system("pause");
}

// Chuc nang 3: Xem toan bo xe dang co trong bai
void QuanLyBaiXe::hienThiDanhSach() {
    printTitle("DANH SACH XE TRONG BAI", 13);
    cout << left << setw(15) << "MA THE" << setw(15) << "BIEN SO" << "GIO VAO" << endl;
    for (int i = 0; i < soLuong; i++) {
        cout << left << setw(15) << danhSach[i].getMaThe() 
             << setw(15) << danhSach[i].getBienSo() 
             << danhSach[i].getGioVao() << "h" << endl;
    }
    cout << "\n Tong cong: " << soLuong << " xe dang gui." << endl;
    system("pause");
}

// Chuc nang 4: Luu du lieu xuong file data.txt
void QuanLyBaiXe::luuFile() {
    ofstream f("data.txt");
    if (f.is_open()) {
        for (int i = 0; i < soLuong; i++) {
            f << danhSach[i].getMaThe() << "," << danhSach[i].getBienSo() << "," 
              << danhSach[i].getLoaiXe() << "," << danhSach[i].getGioVao() << endl;
        }
        f.close();
    }
}

// Chuc nang 5: Nap du lieu tu file khi bat dau
void QuanLyBaiXe::docFile() {
    ifstream f("data.txt");
    if (!f) return;
    string ma, bs, loai_str, gio_str;
    soLuong = 0;
    while (getline(f, ma, ',') && getline(f, bs, ',') && getline(f, loai_str, ',') && getline(f, gio_str)) {
        if (soLuong < 100) {
            danhSach[soLuong].setThongTin(ma, bs, stoi(loai_str), stod(gio_str));
            soLuong++;
        }
    }
    f.close();
}