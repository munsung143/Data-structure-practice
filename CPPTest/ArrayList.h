#ifndef _ARRAYLIST_
#define _ARRAYLIST_
#include <iostream>

struct ArrayListNode {
	int data;
};
struct ArrayList {
	ArrayListNode* pElement;
	int currentElementCount;
	int maxElementCount;

	ArrayList(int maxElementCount) {
		size_t elementSize = sizeof(ArrayListNode) * maxElementCount;
		if (maxElementCount < 1) throw std::invalid_argument("");
		this->maxElementCount = maxElementCount;
		this->currentElementCount = 0;
		this->pElement = (ArrayListNode*)malloc(elementSize);
		if (this->pElement == nullptr) throw std::bad_alloc();
		memset(this->pElement, 0, elementSize);
	}
	~ArrayList() {
		if (pElement != nullptr) free(pElement);
	}

	void add(int position, ArrayListNode element) {
		if (position < 0 ||
			position > this->currentElementCount ||
			this->currentElementCount == this->maxElementCount
			) throw std::bad_alloc();
		for (int i = this->currentElementCount - 1; i >= position; i--) {
			this->pElement[i + 1] = this->pElement[i];
		}
		this->pElement[position] = element;
		this->currentElementCount++;
	}
	void remove(int position) {
		if (position < 0 || position >= this->currentElementCount) throw std::bad_alloc();
		for (int i = position; i < this->currentElementCount; i++) {
			this->pElement[i] = this->pElement[i + 1];
		}
		this->currentElementCount--;
	}
	ArrayListNode* get(int position) {
		if (position < 0 || position >= this->currentElementCount) throw std::bad_alloc();
		return pElement + position;
	}

	void display() {
		std::cout << "최대개수 : " << maxElementCount << std::endl;
		std::cout << "현재개수 : " << currentElementCount << std::endl;
		for (int i = 0; i < currentElementCount; i++) {
			std::cout << i << ":" << get(i)->data << std::endl;
		}
		for (int i = currentElementCount; i < maxElementCount; i++) {
			std::cout << i << ":" << "empty" << std::endl;
		}
	}
};
#endif