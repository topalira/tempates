#include <iostream>
using namespace std;

//void Sum(int a, int b)
//{
//	cout << a << " + " << b << " = " << a + b << endl;
//}
//void Sum(double a, double b)
//{
//	cout << a << " + " << b << " = " << a + b << endl;
//}
//void Sum(char a, char b)
//{
//	cout << a << " + " << b << " = " << a + b << endl;
//}

template<typename T> //class T
void Sum(T a, T b)
{
	cout << a << " + " << b << " = " << a + b << endl;
}
template<typename T>
void Min(T a, T b)
{
	cout << a << " - " << b << " = " << a - b << endl;
}
template<typename T>
void Mul(T a, T b)
{
	cout << a << " * " << b << " = " << a * b << endl;
}
template<typename T>
void Div(T a, T b)
{
	if (b == 0)
	{
		cout << "error";
	}
	cout << a << " / " << b << " = " << a / b << endl;
}

int main()
{
	Sum(1, 2);
	Sum(1.5, 2.7);
	Sum('a', 'b'); //97 + 98 ascii code

	Min(1, 2);
	Min(1.5, 2.7);
	Min('a', 'b');

	Mul(1, 2);
	Mul(1.5, 2.7);
	Mul('a', 'b');

	Div(1, 2);
	Div(1.5, 2.7);
	Div('a', 'b');

}