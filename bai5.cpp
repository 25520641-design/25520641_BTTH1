#include <iostream>
#include <string>
using namespace std;

// Hàm tính điểm trung bình
float tinhDiemTrungBinh(float diemToan, float diemVan) {
  return (diemToan + diemVan) / 2.0;
}

// Hàm chính
int main() {

  string hoTen; // Biến lưu trữ họ tên học sinh (kiểu chuỗi văn bản)
  float diemToan, diemVan; // Biến lưu trữ điểm số (kiểu số thực để chứa được
                           // điểm lẻ như 7.5, 8.25)

  cout << "Nhap ho va ten hoc sinh: ";
  getline(cin, hoTen);

  cout << "Nhap diem Toan: ";
  cin >> diemToan;

  cout << "Nhap diem Van: ";
  cin >> diemVan;

  // Khối lệnh Xử lý và Xuất dữ liệu
  float diemTB = tinhDiemTrungBinh(diemToan, diemVan);

  cout << "\n--- KET QUA HOCTAP ---\n";
  cout << "Hoc sinh        : " << hoTen << endl;
  cout << "Diem Toan       : " << diemToan << endl;
  cout << "Diem Van        : " << diemVan << endl;
  cout << "Diem trung binh : " << diemTB << endl;

  return 0;
}