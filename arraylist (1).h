#pragma once
#include <iostream>
#include "ordered.h"

template <typename T>
class ArrayList : public OrederedCollection<T> {

protected:
    T* a;
    int maxcapacity;

    void resize(int newcapacity);

public:
    ArrayList(int newcapacity = 5) {
        this->maxcapacity = newcapacity;
        a = new T[maxcapacity];
        this->n = 0;
    }

    // Copy Constructor
    ArrayList(const ArrayList& obj) {
        this->maxcapacity = obj.maxcapacity;
        a = new T[maxcapacity];
        this->n = obj.n;

        for (int i = 0; i < this->n; i++)
            this->a[i] = obj.a[i];
    }

    // Operator =
    ArrayList<T>& operator=(const ArrayList<T>& obj) {
        if (this == &obj) return *this;

        if (this->a) delete[] this->a;

        this->maxcapacity = obj.maxcapacity;
        this->n = obj.n;

        a = new T[maxcapacity];
        for (int i = 0; i < this->n; i++)
            this->a[i] = obj.a[i];

        return *this;
    }

    // Destructor
    ~ArrayList() {
        if (a) delete[] a;
        a = nullptr;
    }

    // Find returns position or -1
    virtual bool find(const T& item) const {
        if (this->empty()) return -1;

        for (int i = 0; i < this->n; i++)
            if (a[i] == item)
                return i;

        return -1;
    }

    // Update element with order condition
    virtual bool update(const T& newitem, int pos) {
        if (pos < 0 || pos >= this->n) return false;

        if (pos > 0 && newitem < a[pos - 1]) return false;
        if (pos < this->n - 1 && newitem > a[pos + 1]) return false;

        a[pos] = newitem;
        return true;
    }

    virtual bool add(const T& item);

    virtual bool remove(const T& item);

    virtual void clearAll() {
        this->n = 0;
    }

    int size() const {
        return this->n;
    }
};


// ==============================================
//                add FUNCTION
// ==============================================
template<typename T>
bool ArrayList<T>::add(const T& item) {
    if (this->n == maxcapacity)
        resize(maxcapacity);  // double capacity

    int pos = 0;
    while (pos < this->n && this->a[pos] < item)
        pos++;

    // Shift right
    for (int i = this->n; i > pos; --i)
        this->a[i] = this->a[i - 1];

    this->a[pos] = item;
    this->n++;

    return true;
}


// ==============================================
//                remove FUNCTION
// ==============================================
template<typename T>
bool ArrayList<T>::remove(const T& item) {
    if (this->empty()) return false;

    int pos = find(item);
    if (pos == -1) return false;

    for (int i = pos; i < this->n - 1; ++i)
        this->a[i] = this->a[i + 1];

    this->n--;
    return true;
}


// ==============================================
//                resize FUNCTION
// ==============================================
template <typename T>
void ArrayList<T>::resize(int newcapacity) {
    maxcapacity += newcapacity;

    T* newArray = new T[maxcapacity];

    for (int i = 0; i < this->n; i++)
        newArray[i] = this->a[i];

    delete[] this->a;
    this->a = newArray;
}
