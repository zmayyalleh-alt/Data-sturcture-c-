#pragma once
#pragma once
#include "unordered.h"
template<typename T>
class ArrayBag : public  UnOrderedCollection<T>
{
private:
	T* a;
	int capacity;
	void resize(int capacity);
public:
	ArrayBag(int newCapacity = 5) {
		capacity = newCapacity;
		a = new T[capacity];
	}
	ArrayBag(const ArrayBag<T>& obj) {
		this->capacity = obj.capacity;
		this->a = new T[this->capacity];
		this->n = obj.n;
		for (int i = 0; i < obj.n; ++i)
			this->a[i] = obj.a[i];
	}
	~ArrayBag() {
		if (a) delete[] a;
		a = nullptr;
	}
	ArrayBag<T>& operator=(const ArrayBag<T>& obj) {
		if (this == &obj)  return *this;
		if (this->a) delete[] a;
		this->capacity = obj.capacity;
		this->a = new T[this->capacity];
		this->n = obj.n;
		for (int i = 0; i < obj.n; ++i)
			this->a[i] = obj.a[i];
		return *this;
	}
	virtual T& get(int index) const {
		if (this->empty()) exit(129);
		if (index >= 0 && index < this->n)
			return a[index];
		else
			exit(130);

	}
	virtual bool  add(const T& item);
	virtual bool  add(const T& item, int pos);

	virtual bool remove(const T& item) {
		if (this->empty()) return false;
		int pos = find(item);
		if (pos == -1)  return false;

		for (int i = pos; i < this->n - 1; i++)
			a[i] = a[i + 1];

		--this->n;
		return true;
	}
	virtual bool update(const T& newitem, int pos) {
		if (pos >= 0 && pos < this->n) {
			this->a[pos] = newitem;
			return true;
		}
		else
			return false;

	}

	virtual int find(const T& item) const {

		if (this->empty())  return -1;
		int i = 0;
		for (i = 0; i < this->n && a[i] != item; ++i);
		if (i < this->n)  return i;
		else
			return -1;
	}
	virtual void clearAll() {
		this->n = 0;
	}
};
template<typename T>
bool  ArrayBag<T>::add(const T& item) {
	if (this->size() >= this->capacity)  resize(this->capacity);

	this->a[this->n] = item;
	this->n++;
	return true;
}
template<typename T>
bool  ArrayBag<T>::add(const T& item, int pos) {
	if (this->size() >= this->capacity)  resize(this->capacity);
	if (pos < 0 || pos >= this->capacity) return false;
	this->a[pos] = item;
	this->n++;
	return true;
}
template<typename T>
void ArrayBag<T>::resize(int newcapacity) {
	this->capacity = this->capacity + newcapacity;
	T* newArray = new  T[capacity];
	for (int i = 0; i < this->n; ++i)
		newArray[i] = this->a[i];
	delete[] this->a;
	a = newArray;

}
