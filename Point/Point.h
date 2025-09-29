#pragma once// файл дизайна
#include <iostream>
using namespace std;
class Point
{ 
	// реализация класса
	int x;
	int y;
	static int count; // создаем статическое поле
public:// интерфейс класса, прототипы методов
	Point();
	Point(int a, int b);
	void Init(int a, int b);
	void Init();  // ввод с клавиатуры
	void Print();
	static void PrintCount();
	void SetX(int _x);
	void SetY(int _y);
	int GetX();
	int GetY();

	friend ostream& operator<<(ostream& os, Point& obj);
	friend istream& operator>>(istream& is, Point& obj);

	Point operator+ (Point& b);
	Point operator- (Point& b);
	Point operator* (Point& b);
	Point operator/ (Point& b);

	Point operator+ (int a);
	Point operator- (int a);
	Point operator* (int a);
	Point operator/ (int a);

	//перегрузка логических операций(через метод)

	//bool operator>(Point& obj);
	//bool operator<(Point& obj);
	//bool operator==(Point& obj);
	//bool operator!=(Point& obj);
	//bool operator>=(Point& obj);
	//bool operator<=(Point& obj);
	//
	////унарные операции
	//
	//bool operator!(); // унарная операция - !а
/*
	Point& operator++(); // ++a prefix
	Point& operator--(); // --a prefix

	Point operator++(int); // a++ postfix
	Point operator--(int); // a-- postfix
*/
	////////////////////

/*
	Point& operator+= (int a);
	Point& operator-= (int a);
	Point& operator*= (int a);
	Point& operator/= (int a);
*/

	// operator int(); // преобразование типов.

	void operator()();
	void operator()(int x, int y);


};

