#include <iostream>


int swapPP(int** ppa, int** ppb);
int main() {
	int arr[4] = { 30,5,2,67 };
	int arr2[3][4];
	int* p = arr;

	int (*par)[4];
	par = &arr;
	par = arr2;

}

int swapPP(int **ppa , int** ppb) {
	int* temp = *ppa;
	*ppa = *ppb;
	*ppb = temp;
	return 0;
}