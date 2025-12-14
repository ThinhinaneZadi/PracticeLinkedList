// PracticeLinkedLists.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Review

#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int d): data(d), next(nullptr){}
};
class LinkedList {
private:
	Node* head;
public:
	LinkedList() : head(nullptr) {}
	~LinkedList() { deleteList(); }

	void deleteList() {
		while (head) {
			Node* temp = head;
			head = head->next;
			delete temp;
		}
	}
	void print() {
		Node* current = head;
		while (current != nullptr) {
			cout << current->data << " ";
			current = current->next;
		}
		cout << endl;
	}
	void insertHead(int val) {
		Node* n = new Node(val);
		n->next = head;
		head = n;
	}
	void insertTail(int val) {
		if (head == nullptr) {
			insertHead(val);
		}
		else {
			Node* current = head;
			while (current->next != nullptr) {
				current = current->next;
			}
			Node* n = new Node(val);
			current->next = n;
		}
	}
	void deleteValue(Node*& head, int val) {
		if (!head) return;
		if (head->data == val) {
			Node* temp = head;
			head = head->next;
			delete temp;
			return;
		}
		Node* current = head;
		while (current->next && current->next->data != val) {
			current = current->next;
		}
		if (current->next) {
			Node* temp = current->next;
			current->next = temp->next;
			delete temp;
		}
	}
	Node* search(int key) {
		Node* current = head;
		while (current && current->data != key)
			current = current->next;
		return head;
	}
	void remove(int val) {
		while (head && head->data == val) {
			Node* temp = head;
			head = head->next;
			delete temp;
		}
		Node* current = head;
		while (current && current->next) {
			if (current->next->data == val) {
				Node* temp = current->next;
				current->next = temp->next;
				delete temp;
			}
			else {
				current = current->next;
			}

		}
	}
	
	};
	int main(){
		LinkedList* l = new LinkedList();
		l->insertHead(5);
		l->insertHead(4);
		l->insertTail(6);
		l->insertHead(3);
		l->print();
		l->remove(5);
		l->print();
		l->deleteList();
		
		return 0;
	}
