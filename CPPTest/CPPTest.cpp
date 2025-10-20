// CPPTest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//



#include <iostream>
#include <string>
#include <vector>
#include "ArrayList.h"

struct Test {
	int ArrayTest() {
		using std::cout;
		using std::endl;
		using std::cin;

		int row = 3; // 헷갈리지 말자 row는 행, col은 열 행은 가로줄의 개수, 열은 세로줄의 개수
		int col = 5;
		//int ptr_array[row][col] = { 0, }; // 이런 코드가 안됨. c++에서는 배열의 크기를 컴파일 타임에 알아야 함. 따라서 동적 할당을 해야 함 
		size_t size_row = row * sizeof(int*);
		size_t size_col = col * sizeof(int);
		int** pptr_array = nullptr;
		pptr_array = (int**)malloc(size_row); // 
		if (pptr_array == nullptr) return 1; // 
		memset(pptr_array, 0, size_row);
		for (int i = 0; i < row; ++i) {
			pptr_array[i] = (int*)malloc(size_col);
			if (pptr_array[i] == nullptr) {
				for (int j = 0; j < i; ++j) free(pptr_array[j]);
				free(pptr_array);
				return 1;
			}
			memset(pptr_array[i], 0, size_col);
		}
		*(*(pptr_array + 1) + 2) = 5;
		*(pptr_array[2] + 3) = 9;
		cout << pptr_array[1][2] << endl;
		cout << pptr_array[2][3] << endl;
	}
};
int main()
{
	using std::string;
	using std::cout;
	using std::cin;
	using std::endl;
	using std::vector;

	ArrayList arr(10);

	ArrayListNode node;
	node.data = 1;
	arr.add(0, node);
	node.data = 2;
	arr.add(1, node);
	node.data = 5;
	arr.add(2, node);
	node.data = 10;
	arr.add(1, node);
	ArrayListNode* n = arr.get(0);
	n->data = 99;

	arr.display();
	
}