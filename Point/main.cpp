#include<iostream>
#include "Point.h"
using namespace std;

Point operator+(int a, Point& obj)
{
	Point rez(a + obj.GetX(), a + obj.GetY() );
	return rez;
}
/*
Point operator++(Point& obj) // ++a prefix
{
	obj.SetX(obj.GetX() + 1);
	obj.SetY(obj.GetY() + 1);
	return obj;
}
Point operator++(Point& obj) // ++a prefix
{
	obj.SetX(obj.GetX() - 1);
	obj.SetY(obj.GetY() - 1);
	return obj;
}

Point operator++(Point& obj, int) // a++ prefix
{
	Point rez(obj.GetX(), obj.GetY());

	obj.SetX(obj.GetX() + 1);
	obj.SetY(obj.GetY() + 1);

	return rez;
}
Point operator++(Point& obj, int) // a-- prefix
{
	Point rez(obj.GetX(), obj.GetY());

	obj.SetX(obj.GetX() - 1);
	obj.SetY(obj.GetY() - 1);

	return rez;
}

*/

Point operator+=(Point & obj, Point& obj2)
{
	obj.SetX(obj.GetX() + obj2.GetX());
	obj.SetY(obj.GetY() + obj2.GetY());
	return obj;
}
Point operator*=(Point& obj, Point& obj2)
{
	obj.SetX(obj.GetX() * obj2.GetX());
	obj.SetY(obj.GetY() * obj2.GetY());
	return obj;
}
Point operator-=(Point& obj, int a)
{
	obj.SetX(obj.GetX() - a);
	obj.SetY(obj.GetY() - a);
	return obj;
}
Point operator*=(Point& obj, int a)
{
	obj.SetX(obj.GetX() * a);
	obj.SetY(obj.GetY() * a);
	return obj;
}


//Point operator+( Point& obj, int a )
//{
//	Point rez(a + obj.GetX(), a + obj.GetY());
//	return rez;
//}

ostream& operator<<(ostream& os, Point& obj)
{
	/*os << "X: " << obj.GetX() << 
	"\tY: " << obj.GetY() << endl;*/

	os << "X: " << obj.x << "\t";
	os << "Y: " << obj.y << endl;


	return os;
}

istream& operator>>(istream& is, Point& obj)
{
	/*int a, b;
	is >> a;
	obj.SetX(a);
	is >> b;
	obj.SetY(b);*/
	is >> obj.x;
	is >> obj.y;

	return is;
}

int main()
{
	Point a(1, 2), b(3, 6), c(10, 20);

	cout << a;
	cin >> a; 
	cout << a << endl;




/*
	cout << "a: ";
	a.Print();
	cout << "b: ";
	b.Print();


	//Point sum = a + b;
	Point sum = a.operator+(b) / a * c;
	sum.Print();

	//sum = a - b;
	sum = a.operator-(b);
	sum.Print();

	//sum = a * b;
	sum = a.operator*(b);
	sum.Print();

	//sum = a / b; 
	sum = a.operator/(b);
	sum.Print();

	Point rez = a + 10;
*/

	// логические операции
/*
	if (a > b)
	{
		cout << "a>b\n";
	}
	else if (b < c)
	{
		cout << "b\n";
	}
	else if (a == b)
	{
		cout << "a==b\n";
	}
	else if (!a)
	{
		cout << "!a\n";
	}
*/


	//a += b;
	//a.Print();
	//a *= b;
	//a.Print();
	//a -= 3;
	//a.Print();
	//a *= 5;
	//a.Print();



	return 0;
}