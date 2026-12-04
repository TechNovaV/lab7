#include "thuvien.h"
//long giaiThua(int n)
//{
//	if (n < 0)
//		return 0;
//	if (n == 0 || n == 1)
//		return 1;
//	return giaiThua(n - 1) * n;
//}
//int fibonacci(int n)
//{
//	if (n < 1)
//		return 0; 
//	if (n < 3)
//		return 1;
//	return fibonacci(n - 1) + fibonacci(n - 2);
//}
//int binarySearch(int a[], int l, int r, int x)
//{
//	if (l > r)
//		return -1;
//	int mid = (l + r) / 2;
//	if (a[mid] == x) 
//		return mid;
//	if (a[mid] > x)
//		return binarySearch(a, l, mid - 1, x); 
//		return binarySearch(a, mid + 1, r, x);
//}
//
//void mergeSort(int a[], int l, int r)
//{
//	if (l >= r)
//		return;
//	int mid = (l + r) / 2;
//	mergeSort(a, l, mid);
//	mergeSort(a, mid + 1, r);
//	merge(a, l, mid, r);
//}
//void merge(int a[], int l, int m, int r)
//{
//	int i, j, k;
//	int n1 = m - l + 1;
//	int n2 = r - m;
//	int* lArr = new int[n1];
//	int* rArr = new int[n2];
//	for (i = 0; i < n1; i++)
//		lArr[i] = a[l + i];
//	for (i = 0; i < n2; i++)
//		rArr[i] = a[m + 1 + i];
//	i = 0;
//	j = 0;
//	k = l;
//	while (i < n1 && j < n2)
//	{
//		if (lArr[i] <= rArr[j])
//		{
//			a[k] = lArr[i];
//			i++;
//		}
//		else {
//			a[k] = rArr[j];
//			j++;
//		}
//		k++;
//	}
//	while (i < n1)
//	{
//		a[k] = lArr[i];
//		i++;
//		k++;
//	}
//	while (j < n2)
//	{
//		a[k] = rArr[j];
//		j++;
//		k++;
//	}
//	delete[]lArr;
//	delete[]rArr;
//}
//void quickSort(int a[], int l, int h)
//{
//	if (l >= h)
//		return;
//	int pi = partition(a, l, h);
//	quickSort(a, l, pi - 1);
//	quickSort(a, pi + 1, h);
//}
//int partition(int a[], int low, int high)
//{
//	int pivot = a[high];
//	int left = low;
//	int right = high - 1;
//	while (true)
//	{
//		while (left <= right && a[left] < pivot)
//			left++;
//		while (right >= left && a[right] > pivot)
//			right--;
//		if (left >= right)
//			break;
//		swap(a[left], a[right]);
//		left++;
//		right--;
//	}
//	swap(a[left], a[high]);
//	return left;
//}

DanhSachSV taoDuLieu()
{
	DanhSachSV ds = { 8,{
	{"SV01","Le Thi","Be",7.7},
	{"SV03","Nguyen Ngoc","Ti",4.5},
	{"SV06","Le Van","Phuoc",8.0},
	{"SV04","Tran Thi","Binh",6.0},
	{"SV05","Ngo Bao","Chau",7.0},
	{"SV07","Le Thanh","Tam",9.0},
	{"SV02","Le Thi Hong","Gam",3.5},
	{"SV08","Nguyen Duy","An",8.5}}};
	return ds;
}
DanhSachSV loadDuLieu(char* tenFile)
{
	DanhSachSV ds;
	ds.siSo = 0;
	FILE* file;
	errno_t file_in;
	file_in = fopen_s(&file, tenFile, "rb");
	if (file == NULL)
	{
		cout << "Loi doc file!";
		return ds;
	}
	int i = 0;
	fread(&ds, sizeof(DanhSachSV), 1, file);
	fclose(file);
	return ds;
}
bool luuDanhSachSV(DanhSachSV ds, char* tenFile)
{
	FILE* file;
	errno_t file_in;
	file_in = fopen_s(&file, tenFile, "wb");
	if (file == NULL)
	{
		cout << "Loi doc file!";
		return false;
	}
	fwrite(&ds, sizeof(DanhSachSV), 1, file);
	fclose(file);
	return true;
}

void inSinhVien(SinhVien sv) {
	cout << sv.maSV << " " << sv.hoLot << " " << sv.ten << " " << sv.diemTrungBinh << endl;
}

void inDanhSachSV(DanhSachSV dssv) {
	for (int i = 0; i < dssv.siSo; i++)
		inSinhVien(dssv.mang[i]);
}
void merge(SinhVien a[], int l, int m, int r) {
	int n1 = m - l + 1, n2 = r - m;
	SinhVien* L = new SinhVien[n1];
	SinhVien* R = new SinhVien[n2];
	for (int i = 0; i < n1; i++) L[i] = a[l + i];
	for (int j = 0; j < n2; j++) R[j] = a[m + 1 + j];
	int i = 0, j = 0, k = l;
	while (i < n1 && j < n2)
		a[k++] = (strcmp(L[i].maSV, R[j].maSV) <= 0) ? L[i++] : R[j++];// 3. >= : giảm dần
	while (i < n1) a[k++] = L[i++];
	while (j < n2) a[k++] = R[j++];
	delete[] L; delete[] R;
}

void mergeSort(SinhVien a[], int l, int r) {
	if (l >= r) return;
	int m = (l + r) / 2;
	mergeSort(a, l, m);
	mergeSort(a, m + 1, r);
	merge(a, l, m, r);
}

int partition(SinhVien a[], int low, int high) {
	SinhVien pivot = a[high];
	int i = low - 1;
	for (int j = low; j < high; j++)
		if (strcmp(a[j].maSV, pivot.maSV) < 0)// > : giảm dần
			swap(a[++i], a[j]);
	swap(a[i + 1], a[high]);
	return i + 1;
}

void quickSort(SinhVien a[], int l, int h) {
	if (l >= h) return;
	int p = partition(a, l, h);
	quickSort(a, l, p - 1);
	quickSort(a, p + 1, h);
}

int binarySearch(SinhVien a[], int l, int r, char* maSV) {
	while (l <= r) {
		int mid = (l + r) / 2;
		int kq = strcmp(a[mid].maSV, maSV);
		if (kq == 0) return mid;
		if (kq < 0) l = mid + 1; // a[mid] lớn hơn -> tìm bên phải
		else r = mid - 1;
	}
	return -1;
}
//3.2
//int binarySearch(SinhVien a[], int l, int r, char* ma, bool tang) {
//	while (l <= r) {
//		int mid = (l + r) / 2, kq = strcmp(a[mid].maSV, ma);
//		if (kq == 0) return mid;
//		if (tang ? kq < 0 : kq > 0) l = mid + 1; else r = mid - 1;
//	}
//	return -1;
//}

// 3.3 quickSort tăng dần theo tên, trùng tên thì theo họ lót
int partitionTen(SinhVien a[], int low, int high) {
	SinhVien pivot = a[high];
	int i = low - 1;
	for (int j = low; j < high; j++) {
		int kq = strcmp(a[j].ten, pivot.ten);
		if (kq == 0) kq = strcmp(a[j].hoLot, pivot.hoLot);
		if (kq < 0) swap(a[++i], a[j]);
	}
	swap(a[i + 1], a[high]);
	return i + 1;
}

void quickSortTen(SinhVien a[], int l, int h) {
	if (l >= h) return;
	int p = partitionTen(a, l, h);
	quickSortTen(a, l, p - 1);
	quickSortTen(a, p + 1, h);
}

// 1. Chữ số lớn nhất
int maxDigit(int n) {
	if (n < 10) return n;
	return max(n % 10, maxDigit(n / 10));
}

// 2. Chữ số nhỏ nhất
int minDigit(int n) {
	if (n < 10) return n;
	return min(n % 10, minDigit(n / 10));
}

// 3. Toàn chữ số chẵn?
bool toanChan(int n) {
	if (n % 2 != 0) return false;
	if (n < 10) return true;
	return toanChan(n / 10);
}

// 4. Toàn chữ số lẻ?
bool toanLe(int n) {
	if (n % 2 == 0) return false;
	if (n < 10) return true;
	return toanLe(n / 10);
}

// 5. Chữ số đầu tiên
int chuSoDau(int n) {
	if (n < 10) return n;
	return chuSoDau(n / 10);
}