#include "ArraySequence.h"

ArraySequence::ArraySequence() {
    quantity = 0;
}

int ArraySequence::size() {
	return quantity;
}

bool ArraySequence::isEmpty() {
	return quantity == 0;
}

bool ArraySequence::contains(string s) {
	for (int i = 0; i < this->quantity; ++i) {
		if (array[i] == s) {
		    return true;
		}
	}
	return false;
}

bool ArraySequence::add(string s, int position) {
    if (quantity == 10 || position < 1 || position > quantity + 1) {
        return false;
    }
	for (int i = quantity; i > position - 1; --i) {
		array[i] = array[i - 1];
	}
    array[position - 1] = s;
	quantity++;
	return true;
}

string ArraySequence::get(int position) {
	if (position < 1 || position > quantity) {
		return "";
	}
	return array[position - 1];
}

bool ArraySequence::remove(int position) {
	if (isEmpty() || position < 1 || position > quantity) {
		return false;
	}
	for (int i = position - 1; i < quantity - 1; ++i) {
		array[i] = array[i + 1];
	}
	quantity--;
	return true;
}

void ArraySequence::print() {
	cout << "[ ";
	for(int i = 0; i < quantity; i++) {
		cout << array[i] << " ";
	}
	cout << "]" << endl;
}