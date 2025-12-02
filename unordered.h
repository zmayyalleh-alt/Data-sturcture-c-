#pragma once
#include"collection.h"
template <typename T>
class UnOrderedCollection
{
protected:
    int n;   // عدد العناصر المخزنة حالياً

public:
    UnOrderedCollection() {
        n = 0;
    }

    virtual ~UnOrderedCollection() {}

    // عدد العناصر
    int size() const {
        return n;
    }

    // هل الكولكشن فاضي؟
    bool empty() const {
        return n == 0;
    }

    // دوال افتراضية لازم المشتق يعرّفها
    virtual T& get(int index) const = 0;

    virtual bool add(const T& item) = 0;

    virtual bool add(const T& item, int pos) = 0;

    virtual bool remove(const T& item) = 0;

    virtual bool update(const T& newitem, int pos) = 0;

    virtual int find(const T& item) const = 0;

    virtual void clearAll() = 0;
};
