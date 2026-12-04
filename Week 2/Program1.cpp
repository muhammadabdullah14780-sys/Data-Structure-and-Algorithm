#include<iostream>
using namespace std;
int main()
{//Muhammad Abdullah 73052
	int n;
	cout<<"Enter size: ";
	cin>>n;//Muhammad Abdullah 73052
	int *arr=new int[n];
	for(int i=0;i<n;i++)
	{//Muhammad Abdullah 73052
		cout<<"Enter value: ";
		cin>>arr[i];
	}
	cout<<"Array: ";//Muhammad Abdullah 73052
    for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
}
delete[] arr;//Muhammad Abdullah 73052
return 0;
}
