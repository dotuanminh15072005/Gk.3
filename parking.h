#ifndef PARKING_H
#define PARKING_H

#include <iostream>
#include <string>
#include <fstream>
#include <windows.h>
#include <iomanip>

using namespace std;

// Lop Xe: Luu tru thong tin tung phuong tien
class Xe {
private:
    string maThe;
    string bienSo;
    int loaiXe; 
    double gioVao;

public:
    Xe() : maThe(""), bienSo(""), loaiXe(0), gioVao(0.0) {}
    void setThongTin(string ma, string bs, int loai, double gio) {
        maThe = ma; bienSo = bs; loaiXe = loai; gioVao = gio;
    }
    string getMaThe() { return maThe; }
    string getBienSo() { return bienSo; }
    int getLoaiXe() { return loaiXe; }
    double getGioVao() { return gioVao; }
};

// Lop QuanLyBaiXe: Dieu khien toan bo hoat dong cua chuong trinh
class QuanLyBaiXe {
private:
    Xe danhSach[100]; // Mang mot chieu luu tru danh sach xe
    int soLuong;

public:
    QuanLyBaiXe() { soLuong = 0; }
    
    void nhapXe();            // Ham dang ky xe vao
    void xuatXe();            // Ham thanh toan va cho xe ra
    void hienThiDanhSach();   // Ham liet ke danh sach xe trong bai
    void luuFile();           // Ham ghi du lieu vao file .txt
    void docFile();           // Ham doc du lieu tu file .txt khi khoi dong

    // Cac ham tro nang giao dien
    void setColor(int color);
    void printTitle(string title, int color);
};

#endif