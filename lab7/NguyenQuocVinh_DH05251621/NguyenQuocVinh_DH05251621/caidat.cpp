#include "thuvien.h"
long double giaiThua(int n)
{
	if (n < 0)
		return 0;
	if (n == 0 || n == 1)
		return 1;
	return giaiThua(n - 1) * n;
}
int fibonacci(int n)
{
	if (n < 1)
		return 0; 
	if (n < 3)
		return 1;
	return fibonacci(n - 1) + fibonacci(n - 2);
}

int maxDigit(int n) {
	if (n < 10) return n;
	return max(n % 10, maxDigit(n / 10));
}

int minDigit(int n) {
	if (n < 10) return n;
	return min(n % 10, minDigit(n / 10));
}

bool toanChan(int n) {
	if (n == 0) return true;
	if (n % 2 != 0) return false;
	return toanChan(n / 10);
}


bool toanLe(int n) {
	if (n == 0) return true;
	if (n % 2 == 0) return false;
	return toanLe(n / 10);
}

int chuSoDau(int n) {
	if (n < 10) return n;
	return chuSoDau(n / 10);
}

int tong(int n) {
	if (n == 0)return n;
	return n + tong(n - 1);
}

int tongle(int n) {
	if (n <= 0)return n;
	if (n % 2 == 0)return tongle(n - 1);
	return n + tongle(n - 2);
}
int tongchan(int n) {
	if (n == 0)return 0;
	int noc = n % 10;
	return (noc % 2 == 0 ? noc : 0) + tongchan(n / 10);
}

int demchan(int n) {
	if (n == 0 ) return 0;
	return (n % 2 == 0 ? 1 : 0) + demchan(n / 10);
}

bool snt(int n, int i = 2) {
	if (n < 2)return false;
	if (i * i > n)return true;
	if (n % i == 0)return false;
	return(n, i + 1);
}

int sntnn(int n) {
	if (n == 0)return 0;
	int noc = n % 10, ga = sntnn(n / 10);
	if(!snt(noc)) return ga;
	return ga == -1 ? noc : min(noc, ga);