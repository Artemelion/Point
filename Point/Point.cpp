#include "Point.h" // файл реализации
#include<iostream>
using namespace std;

int Point::count = 0; // начальна€ инициализаци€ статик пол€

Point::Point()
{
	x = 0;
	y = 0;
	count++;
}
Point::Point(int a, int b)
{
	x = a;
	y = b;
	count++;
}
void Point::Init(int a, int b)
{
	x = a;
	y = b;
}
void Point::Init()
{
	cout << "Enter x: ";
	cin >> x;
	cout << "Enter y: ";
	cin >> y;
}
void Point::Print()
{
	cout << "X: " << x << "\tY: " << y << endl;
}

void Point::PrintCount()
{
	cout << "Count => " << count << endl;
}

void Point::SetX(int _x)
{
	x = _x;
}
void Point::SetY(int _y)
{
	y = _y;
}
int Point::GetX()
{
	return x;
}
int Point::GetY()
{
	return y;
}

Point Point::operator+(Point& b)
{
	return Point(this->x + b.x, this->y + b.y);
}
Point Point::operator-(Point& b)
{
	return Point(this->x - b.x, this->y - b.y);
}
Point Point::operator*(Point& b)
{
	return Point(this->x * b.x, this->y * b.y);
}
Point Point::operator/(Point& b)
{
	return Point(this->x / b.x, this->y / b.y);
}

Point Point::operator+(int a)
{
	return Point(this->x + a, this->y + a);
}
Point Point::operator-(int a)
{
	return Point(this->x - a, this->y - a);
}
Point Point::operator*(int a)
{
	return Point(this->x * a, this->y * a);
}
Point Point::operator/(int a)
{
	return Point(this->x / a, this->y / a);
}


// перезгрузка логических операций

bool Point::operator>(Point& obj)
{
	if (x > obj.x && y > obj.y)
	{
		return true;
	}
	return false;
}
bool Point::operator<(Point& obj)
{
	if (*this > obj)
	{
		return false;
	}
	return true;
}
bool Point::operator==(Point& obj)
{
	if (x == obj.x && y == obj.y)
	{
		return true;
	}
	return false;
}
bool Point::operator!=(Point& obj)
{
	if (*this == obj)
	{
		return false;
	}
	return true;
}
bool Point::operator>=(Point& obj)
{
	if (x >= obj.x && y >= obj.y)
	{
		return true;
	}
	return false;
}
bool Point::operator<=(Point& obj)
{
	if (*this <= obj)
	{
		return true;
	}
	return false;
}

bool Point::operator!()
{
	if (x >= 0 && y >= 0)
	{
		return false;
	}
	return true;
}

//Point::operator int()
//{
//	return x + y;
//}

/*
Point& Point::operator++()
{
	x++;
	y++;
	return *this;
}
Point& Point::operator--()
{
	x--;
	y--;
	return *this;
}
Point Point::operator++(int)
{
	Point temp(x, y);

	x++;
	y++;

	return temp;
}
Point Point::operator--(int)
{
	Point temp(x, y);

	x--;
	y--;

	return temp;
}

Point& Point::operator+=(int a)
{
	x += a;
	y += a;
	return *this;
}
Point& Point::operator-=(int a)
{
	x -= a;
	y -= a;
	return *this;
}
Point& Point::operator*=(int a)
{
	x *= a;
	y *= a;
	return *this;
}
Point& Point::operator/=(int a)
{
	x /= a;
	y /= a;
	return *this;
}

Point& Point::operator+=(Point& obj)
{
	this->x += obj.x;
	this->y += obj.y;
	return *this;

}

*/

void Point::operator()()
{
	cout << "X: " << x << " Y: " << y << endl;
}

void Point::operator()(int x, int y)
{
	this->x = x;
	this->y = y;
}

