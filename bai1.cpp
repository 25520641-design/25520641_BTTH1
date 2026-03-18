#include <cmath>
#include <iostream>

using namespace std;

// Hàm tìm ước chung lớn nhất, sử dụng euclid để chia lấy dư cho đến khi phần dư
// bằng 0
int gcd(int a, int b) {
  // Vòng lặp sẽ tiếp tục chạy chừng nào số chia (b) chưa bằng 0
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  // Khi b bằng 0, vòng lặp kết thúc. Lúc này a chính là UCLN.
  return a;
}

int main() {
  int tu, mau;
  cin >> tu;
  cin >> mau;
  // Kiểm tra tính hợp lệ, mẫu bằng 0 là phép toán sai
  if (mau == 0) {
    cout << "Nhap lai" << endl;
    return 0;
  }

  // Xử lý rút gọn, tìm UCLN
  //  Dùng hàm abs() (absolute) để lấy giá trị tuyệt đối, đảm bảo tìm UCLN đúng
  //  cả với phân số âm
  int ucln = gcd(abs(tu), abs(mau));

  int tuRutGon = tu / ucln;
  int mauRutGon = mau / ucln;

  cout << tuRutGon << "/" << mauRutGon << endl;

  return 0;
}