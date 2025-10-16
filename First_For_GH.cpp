#include <iostream>
using namespace std;

void FillArray(int* arr, const int size)
{
	for (int i = 0; i < size; i++) 
	{
		arr[i] = rand() % 10;
	}
}

void PrintArray(int* arr, const int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
}

int main()
{
	int size = 12;
	int* arr1 = new int[size];
	int* arr2 = new int[size];

	FillArray(arr1, size);
	FillArray(arr2, size);
	PrintArray(arr1, size);
	cout << endl;
	PrintArray(arr2, size);
	cout << endl<<endl;
	delete [] arr1;
	arr1 = new int[size];
	for (int i = 0; i < size; i++) 
	{
		arr1[i] = arr2[i];
	}
	PrintArray(arr1, size);
	cout << endl;
	PrintArray(arr2, size);
	cout << endl;
	for (int i = 0; i < size; i++)
	{
		cout << arr1[i] << "\t";
	}

	delete [] arr1;
	delete [] arr2;

}