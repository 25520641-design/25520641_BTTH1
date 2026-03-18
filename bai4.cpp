#include <iostream>
using namespace std;

// Hàm kiểm tra năm nhuận
bool laNamNhuan(int nam) {
  return (nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0);
}

// Hàm trả về số ngày tối đa trong 1 tháng
int soNgayTrongThang(int thang, int nam) {
  // Xử lý riêng tháng 2 vì phụ thuộc vào năm nhuận
  if (thang == 2) {
    return laNamNhuan(nam) ? 29 : 28;
  }

  // Các tháng có 30 ngày
  if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
    return 30;
  }

  // Các tháng còn lại (1, 3, 5, 7, 8, 10, 12) mặc định có 31 ngày
  return 31;
}

// Hàm chính
int main() {
  int ngay, thang, nam;
  cin >> ngay >> thang >> nam;
  if (thang < 1 || thang > 12 || ngay < 1 ||
      ngay > soNgayTrongThang(thang, nam)) {
    cout << "Nhap lai" << endl;
    return 0;
  }

  cout << ngay << "/" << thang << "/" << nam << endl;

  // Thuật toán tìm ngày kế tiếp
  ngay++;

  // Kiểm tra xem ngày sau khi cộng có bị "tràn" khỏi tháng hiện tại không
  if (ngay > soNgayTrongThang(thang, nam)) {
    ngay = 1;
    thang++;
  }

  // Kiểm tra xem tháng sau khi cộng có bị "tràn" khỏi năm không (vượt quá 12)
  if (thang > 12) {
    thang = 1;
    nam++;
  }

  cout << ngay << "/" << thang << "/" << nam << endl;

  return 0;
}