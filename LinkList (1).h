#pragma once
class  SNode {
private:
	int data;
	SNode* next;

public:
	SNode* getNext() const { return next; }
	int getData() const { return data; }
	void  setData(int d) { data = d; }
	void setNext(SNode* N) { next = N; }

	friend class SinglyList;
};

class SinglyList
{
private:
	SNode* head;
	int n;
public:
	SinglyList() :head(nullptr), n(0) { }

	/*SinglyList(const SinglyList& obj) {
	}*/
	~SinglyList() {
		while (!empty())
			removeFront();
		head = nullptr;
	}
	bool empty() const { return head == nullptr && n <= 0; }
	int size() const { return n; }

	SNode* getHead() const { return head; }

	SNode* createNode(int item) {
		//Node preparation
		//1. memory allocation
		SNode* N = new  SNode;
		//2. Data storage
		N->data = item;
		//3. Nullification
		N->next = nullptr;
		return N;
	}
	void  addFront(int  item) {
		SNode* _newNode = createNode(item);

		if (head == nullptr) {
			head = _newNode;
			++n;
			return;
		}
		_newNode->next = head;
		head = _newNode;
		++n;
	}
	void  addBack(int  item) {
		if (empty()) { addFront(item); return; }
		SNode* _newNode = createNode(item);
		SNode* p = head;
		while (p && p->next) p = p->next;
		if (p) p->next = _newNode;
		++n;
	}
	void addMiddle(int item) {
		if (empty()) {
			addFront(item);
			return;
		}
		int mid = n / 2;
		SNode* p = head;

		for (int i = 0; i < mid; ++i) {
			p = p->next;
		}

		if (n % 2 == 0) {
			addBefore(item, p);
		}
		else {
			addAfter(item, p);
		}
	}



	void addBefore(int item, SNode* s) {
		SNode* _newNode = createNode(item);
		_newNode->next = s;
		if (empty() || s == nullptr) { return; }
		if (s == head)  {
			addFront(item);
			return; 
		}
	
		SNode* p = head; 
		while (p && p->next != s) {
			p = p->next; 
		}
		p->next = _newNode;
		++n;

			}
	void addAfter(int item, SNode* s) {
		if (empty() || s == nullptr) return;

		SNode* _newNode = createNode(item);

		_newNode->next = s->next;
		s->next = _newNode;

		++n;
	}

	bool  removeFront() {
		if (empty()) return false;
		SNode* p = head;
		head = head->next;
		p->next = nullptr;
		delete p;
		--n;
		return true;
	}
};
