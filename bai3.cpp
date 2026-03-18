#include <cmath>
#include <iostream>

using namespace std;

// Hàm tìm ước chung lớn nhất, sử dụng euclid để chia lấy dư cho đến khi phần dư
// bằng 0
int gcd(int a, int b) {
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}
// Hàm tiện ích: Vừa tính rút gọn, vừa xử lý dấu, vừa in kết quả
void inPhanSo(int tu, int mau) {
  if (mau == 0) {
    cout << "Loi: Mau so bang 0";
    return;
  }
  // Tìm UCLN của giá trị tuyệt đối tử và mẫu
  int ucln = gcd(abs(tu), abs(mau));
  // Rút gọn phân số
  tu /= ucln;
  mau /= ucln;
  // Chuẩn hóa dấu: Nếu mẫu âm, đổi dấu cả tử và mẫu để đẩy dấu trừ lên tử số
  if (mau < 0) {
    tu = -tu;
    mau = -mau;
  }

  cout << tu << "/" << mau;
}

// Hàm chính
int main() {
  int tu1, mau1, tu2, mau2;

  cin >> tu1 >> mau1;
  cin >> tu2 >> mau2;

  // Kiểm tra tính hợp lệ của dữ liệu đầu vào
  if (mau1 == 0 || mau2 == 0) {
    cout << "Nhap lai" << endl;
    return 0;
  }
  // Quy đồng và gọi hàm inPhanSo
  cout << "\nTong  : ";
  inPhanSo(tu1 * mau2 + tu2 * mau1, mau1 * mau2);
  cout << endl;
  cout << "Hieu  : ";
  inPhanSo(tu1 * mau2 - tu2 * mau1, mau1 * mau2);
  cout << endl;
  cout << "Tich  : ";
  inPhanSo(tu1 * tu2, mau1 * mau2);
  cout << endl;
  cout << "Thuong: ";
  inPhanSo(tu1 * mau2, mau1 * tu2);
  cout << endl;

  return 0;
}