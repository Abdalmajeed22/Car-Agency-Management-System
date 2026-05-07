#pragma once
#include<iostream>
using namespace std;
template<typename T>
class  Stack {
private:
    T* s;
    int capacity;
    int t;
public:
    Stack(int capacity = 50) {
        this->capacity = capacity;
        s = new T[capacity];
        t = -1;
    }
    Stack(Stack& a) {
        this->capacity = a.capacity;
        this->s = new T[a.capacity];
        this-> t = a.t;
        int i = 0;int j = a.size() - 1;
        while (i < a.size() && j >= 0) {
            s[i] = a.s[j];
            i++;
            j--;
        }
    }
    ~Stack() { if (s != NULL) delete[]s; }
    void push(const T& e);
    const T top() const {
        if (!empty())
            return  s[t];
/*else
            return NULL;*/
    }
    void  pop();
    bool empty()const { return t <= -1; }
    int size() const { return t + 1; }

};
template<typename T>
void  Stack<T>::push(const T& e) {
    if (t < capacity - 1) {
        t++;
        s[t] = e;
    }
    else
    {
        cout << "stack is overflow";
        return;
    }
}
template<typename T>
void  Stack<T> ::pop() {
    if (empty()) return;
    t--;
}
