#pragma once
#include "collection.h"
template <typename T>
class OrederedCollection
{
protected:
    int n;   // عدد العناصر الحالية في القائمة

public:
    OrederedCollection() {
        n = 0;
    }

    virtual ~OrederedCollection() {}

    // عدد العناصر
    int size() const {
        return n;
    }

    // هل القائمة فاضية؟
    bool empty() const {
        return n == 0;
    }

    // دوال يجب على الكلاس المشتق (ArrayList) أن يعرّفها
    virtual bool add(const T& item) = 0;

    virtual bool remove(const T& item) = 0;

    virtual bool update(const T& newitem, int pos) = 0;

    virtual bool find(const T& item) const = 0;

    virtual void clearAll() = 0;

    // ممكن نضيف get لو بدك، لكن ArrayList ما يستخدمه
    virtual T& get(int index) const = 0;
};
