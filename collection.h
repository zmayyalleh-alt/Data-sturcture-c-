#pragma once
template<typename T> 
class Collection
{
protected :
	int n; //actual  number of element
public : 
	Collection() {
		n = 0;
	}
	virtual bool find(const T& item)const = 0; 
	virtual bool update(const T& item, int pos) = 0;
	virtual bool add(const T& item) = 0;
	virtual bool remove(const T& item) = 0;
	virtual void clearAll() = 0;
	virtual bool emptry()const { return n <= 0; }
	virtual int size()const { return n; }
};