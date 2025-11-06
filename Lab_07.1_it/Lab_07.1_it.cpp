// Lab_07.1_it.cpp
// Лука Єлизавета
// Лабораторна робота №7.1 іт
//Пошук заданих елементів та впорядкування рядків / стовпчиків матриці
// Варіант 17

#include <iostream>
#include <iomanip>
#include <time.h>
#include <windows.h>

using namespace std;

void create(int** a, const int rowCount, const int colCount, const int Low, const int High);
void print(int** a, const int rowCount, const int colCount);
void sort(int** a, const int rowCount, const int colCount);
void change(int** a, const int row1, const int row2, const int colCount);
void calc(int** a, const int rowCount, const int colCount, int& S, int& k);

int main()
{

	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	wcout.imbue(locale(".UTF8"));

	srand((unsigned)time(NULL));

	const int Low = 11;
	const int High = 64;
	const int rowCount = 8;
	const int colCount = 5;

	int** a = new int* [rowCount];
	for (int i = 0; i < rowCount; i++)
		a[i] = new int[colCount];

	wcout << L"Початкова матриця:" << endl;
	create(a, rowCount, colCount, Low, High);
	print(a, rowCount, colCount);

	wcout << L"\nВпорядкована матриця:" << endl;
	sort(a, rowCount, colCount);
	print(a, rowCount, colCount);

	int S = 0;
	int k = 0;
	calc(a, rowCount, colCount, S, k);

	wcout << L"\nРезультати після обчислення:" << endl;
	wcout << L"Сума = " << S << endl;
	wcout << L"Кількість = " << k << endl;

	print(a, rowCount, colCount);

	for (int i = 0; i < rowCount; i++)
		delete[] a[i];
	delete[] a;

	return 0;
}
void create(int** a, const int rowCount, const int colCount, const int Low, const int High)
{
	for (int i = 0; i < rowCount; i++)
		for (int j = 0; j < colCount; j++)
			a[i][j] = Low + rand() % (High - Low + 1);
}

void print(int** a, const int rowCount, const int colCount)
{
	cout << endl;
	for (int i = 0; i < rowCount; i++)
	{
		for (int j = 0; j < colCount; j++)
			cout << setw(4) << a[i][j];
		cout << endl;
	}
}

void sort(int** a, const int rowCount, const int colCount)
{
	for (int i0 = 0; i0 < rowCount - 1; i0++)
		for (int i1 = 0; i1 < rowCount - i0 - 1; i1++)
			if ((a[i1][0] > a[i1 + 1][0])
				||
				(a[i1][0] == a[i1 + 1][0] &&
					a[i1][1] > a[i1 + 1][1])
				||
				(a[i1][0] == a[i1 + 1][0] &&
					a[i1][1] == a[i1 + 1][1] &&
					a[i1][3] > a[i1 + 1][3]))
				change(a, i1, i1 + 1, colCount);
}

void change(int** a, const int row1, const int row2, const int colCount)
{
	int tmp;
	for (int j = 0; j < colCount; j++)
	{
		tmp = a[row1][j];
		a[row1][j] = a[row2][j];
		a[row2][j] = tmp;
	}
}

void calc(int** a, const int rowCount, const int colCount, int& S, int& k)
{
	S = 0;
	k = 0;
	for (int i = 0; i < rowCount; i++)
		for (int j = 0; j < colCount; j++)
			if (a[i][j] % 2 != 0 && a[i][j] % 3 != 0)
			{
				S += a[i][j];
				k++;
				a[i][j] = 0;
			}
}