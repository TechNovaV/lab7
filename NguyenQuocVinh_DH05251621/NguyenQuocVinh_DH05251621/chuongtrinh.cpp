#include "thuvien.h"
int main()
{
	int a[MAX];
	int n, x;
	/*do {
		cout << "Nhap so phan tu: ";
		cin >> n;
	} while (n <= 0);*/
	//for (int i = 0; i < n; i++)
	//{
	//	cout << "Nhap a[" << i << "]: ";
	//	cin >> a[i];
	//}
	//cout << n << "! = " << giaiThua(n) << endl;
	//cout << "So Fibonacci thi " << n << " la " << fibonacci(n) <<
	//	endl;
	//mergeSort(a, 0, n - 1);
	//for (int i = 0; i < 6; i++)
	//	cout << a[i] << " ";
	//cout << endl;
	//cout << "Ban muon tim so may? ";
	//cin >> x;
	//int kq = binarySearch(a, 0, 5, x);
	//if (kq >= 0)
	//	cout << "Tim thay tai vi tri " << kq << endl;
	//else
	//	cout << "Khong tim thay" << endl;
	char* ten = new char[50];
	strcpy_s(ten, 50, "dssv.dat");
	DanhSachSV ds = taoDuLieu();
	luuDanhSachSV(ds, ten);
	ds = loadDuLieu(ten);
	inDanhSachSV(ds);
	cout << endl;
	mergeSort(ds.mang, 0, ds.siSo - 1);
	inDanhSachSV(ds);
	char ma[5];
	cout << "Nhap MSSV: ";
	cin >> ma;
	int vt = binarySearch(ds.mang, 0, ds.siSo - 1, ma);
	if (vt == -1) cout << "Khong tim thay" << endl;
	else inSinhVien(ds.mang[vt]);
	quickSort(ds.mang, 0, ds.siSo - 1);
	inDanhSachSV(ds);


	cout << "Nhap n: ";
	cin >> n;
	cout << "max : " << maxDigit(n) << endl;
	cout << "min : " << minDigit(n) << endl;
	cout << "chan : " << toanChan(n) << endl;
	cout << "le : " << toanLe(n) << endl;
	cout << "dau : " << chuSoDau(n) << endl;
	return 0;
}