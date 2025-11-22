#pragma once
#include<iostream>
using namespace std;
template <class T>
class Stack
{
private:
	T* tab;
	int max;
	int nb;
public:
	Stack(int);
	void push(T val);
	T pop(); 
	int vide();
	int plein();
	void afficher() const;
	~Stack();
};
template <class T>
Stack<T>::Stack(int m)
{
	this->max = m;
	this->nb = 0;
	this->tab = new T[this->max];
}

template <class T>
int Stack<T>::plein()
{
	return this->nb == max;
}

template <class T>
void Stack<T>::push(T val)
{
	if (this->plein()) {
		cout << "la pile est plein" << endl;
	}
	else {
		this->tab[this->nb] = val;
		this->nb++;
	}
}

template <class T>
int Stack<T>::vide()
{
	if (this->nb == 0) return 1;
	return 0;
}

template <class T>
T Stack<T>::pop()
{
	if (this->vide()) {
		cout << "la pile est vide" << endl;
	}
	else {
		this->nb--;
	    return this->tab[this->nb];
	}
}

template <class T>
void Stack<T>::afficher() const
{
	
	for (int i = this->nb-1; i >=0; i--) {
		cout << "T[" << i << "]=" << this->tab[i] << endl;
	}
}

template <class T>
Stack<T>::~Stack()
{
	delete[] this->tab;
	
}
