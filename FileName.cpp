#include<iostream>
using namespace std;
int main()
{
	int num1, num2;
	char op;
	cout << "enter number 1\n";
	cin >> num1;
	cout << "enter operation\n";
	cin >> op;
	cout << "enter number 2\n";
	cin >> num2;
	if (op == '+')
	{

		cout << num1 + num2 << endl;
}
	else if (op == '*')
	{
		cout << num1 * num2 << endl;
	}
	else if (op == '/')
	{
		cout << num1 / num2 << endl;
	}
	else if (op == '-')
	{
		cout << num1 - num2 << endl;
	}



}