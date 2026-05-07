#pragma once
#include<iostream>
using namespace std;
template<typename T>
class Queue {
	T* q;
	int rear, front;
	int capacity;
	int n;
public:
	Queue(int newCap =50) :capacity(newCap) {
		rear = front = 0;
		n = 0;
		q = new T[capacity];
	}
	void enqueue(const T& e) {
		if (full())  return;
		q[rear] = e;
		rear = (rear + 1) % capacity;
		n++;

	}
	bool empty() const { return n <= 0; }
	T& peek() const {
		if (empty()) exit(1);
		return  q[front];
	}
	void dequeue() {
		if (empty()) return;
		front = (front + 1) % capacity;
		n--;

	}
	bool full() const { return n >= capacity; }
};
