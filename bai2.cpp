#include <iostream>
using namespace std;

int main() {

  // Khai báo các số nguyên
  int tu1, mau1, tu2, mau2;
  cin >> tu1 >> mau1;
  cin >> tu2 >> mau2;
  // Kiểm tra tính hợp lệ của phân số
  if (mau1 == 0 || mau2 == 0) {
    cout << "Nhap lai" << endl;
    return 0;
  }
  // So sánh hai phân số, sử dụng quy đồng
  // So sánh: tu1*mau2 và tu2*mau1
  if (tu1 * mau2 >= tu2 * mau1) {
    // Nếu vế trái lớn hơn hoặc bằng, nghĩa là phân số 1 lớn hơn (hoặc bằng)
    // phân số 2
    cout << tu1 << "/" << mau1 << endl;
  } else {
    // Trường hợp ngược lại, phân số 2 lớn hơn
    cout << tu2 << "/" << mau2 << endl;
  }
  return 0;
}