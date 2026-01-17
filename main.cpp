/* * CHUONG TRINH QUAN LY BAI GIU XE C++
 * Tac gia: [Ten cua ban]
 * Cac tinh nang: Nhap xe, tinh tien ra, xem danh sach, luu/doc file.
 * Dap ung day du cac yeu cau ky thuat cua do an.
 */

#include "parking.h"

int main() {
    QuanLyBaiXe ql;
    int luaChon;
    bool dangChay = true; // Kieu bool dieu khien vong lap
    
    ql.docFile(); // Tai du lieu cu len mang

    do {
        system("cls");
        ql.setColor(11); cout << " === QUAN LY BAI XE THONG MINH === \n\n"; ql.setColor(7);
        cout << " 1. "; ql.setColor(10); cout << "Xe vao (Check-in)\n"; ql.setColor(7);
        cout << " 2. "; ql.setColor(14); cout << "Xe ra & Thanh toan (Check-out)\n"; ql.setColor(7);
        cout << " 3. "; ql.setColor(13); cout << "Xem danh sach xe dang gui\n"; ql.setColor(7);
        cout << " 4. Luu du lieu va Thoat\n";
        cout << "\n > Lua chon cua ban: "; 
        
        if (!(cin >> luaChon)) {
            cin.clear(); cin.ignore(1000, '\n'); continue;
        }

        switch(luaChon) {
            case 1: ql.nhapXe(); break;
            case 2: ql.xuatXe(); break;
            case 3: ql.hienThiDanhSach(); break;
            case 4: 
                ql.luuFile(); 
                dangChay = false; 
                cout << "\n [!] Da luu du lieu. Tam biet!\n";
                break;
            default:
                cout << " [!] Lua chon khong hop le!\n";
                system("pause");
        }
    } while (dangChay);

    return 0;
}