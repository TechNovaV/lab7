#include "thuvien.h"
int main()
{
	int n;
	do {
		cout << "Nhap so phan tu: ";
		cin >> n;
	} while (n <= 0);
	cout << n << "! = " << giaiThua(n) << endl;
	cout << "So Fibonacci thi " << n << " la " << fibonacci(n) <<endl;

	cout << "max : " << maxDigit(n) << endl;
	cout << "min : " << minDigit(n) << endl;
	if (toanChan(n) == true)
		cout << "so toan chan : " << n << endl;
	else
		cout << "khong co so toan chan"<<endl;
	if (toanLe(n) == true)
		cout << "so toan le la : " << n << endl;
	else
		cout << "khong co so toan le" << endl;;
	cout << "dau : " << chuSoDau(n) << endl;
	cout << "tong : " << tong(n) << endl;
	cout << "tongle : " << tongle(n) << endl;
	cout << "tongchan : " << tongchan(n) << endl;
	cout << "demchan : " << demchan(n) << endl;
	cout << "snt : " << sntnn(n) << endl;
	return 0;
}