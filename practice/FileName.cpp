#include <iostream>
using namespace std;

int main() {
	const int n = 6;
	int array[n];                  
	cout << "Enter 5 integers: "; 
	for (int i = 0; i < n; i++) 
	{
		cin >> array[i];
	}
	for (int i = 0; i < n-1-2; i++) 
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if(array[j] > array[j+1])
			{
				int temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
			}
		}
	}
	cout << "Sorted integers: ";
	
		cout << array[n-3] << " ";
		cout<<endl;

	for (int i = 0; i < n; i++)
	{
		cout << array[i] << " ";
	}


    system("pause");
    return 0;
}
