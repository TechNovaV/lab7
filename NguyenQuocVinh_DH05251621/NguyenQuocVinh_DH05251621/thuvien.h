#include <iostream>
#include <iomanip>
using namespace std;
const int MAX = 50;
//struct DaySo
//{
//	int mang[MAX];
//	int soPhanTu;
//};
//long giaiThua(int n);
//int fibonacci(int n);
//int binarySearch(int a[], int l, int r, int x);
//void mergeSort(int a[], int l, int r);
//void merge(int a[], int l, int m, int r);
//void quickSort(int a[], int l, int h);
//int partition(int a[], int low, int high);

struct SinhVien
{
	char maSV[5];
	char hoLot[30];
	char ten[10];
	float diemTrungBinh;
};
struct DanhSachSV
{
	int siSo;
	SinhVien mang[MAX];
};
DanhSachSV taoDuLieu();
DanhSachSV loadDuLieu(char* tenFile);
bool luuDanhSachSV(DanhSachSV ds, char* tenFile);
void inSinhVien(SinhVien sv);
void inDanhSachSV(DanhSachSV dssv);
void merge(SinhVien a[], int l, int m, int r);
void mergeSort(SinhVien a[], int l, int r);
void quickSort(SinhVien a[], int l, int h);
int partition(SinhVien a[], int low, int high);
int binarySearch(SinhVien a[], int l, int r, char* maSV);


int maxDigit(int n);
int minDigit(int n);
bool toanChan(int n);
bool toanLe(int n);	
int chuSoDau(int n);
int soSanh(SinhVien a, SinhVien b);
int partition(SinhVien a[], int low, int high);