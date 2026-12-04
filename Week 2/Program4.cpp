#include<iostream>
using namespace std;
int main()
{
	int max,min;//Muhammad Abdullah 73052
	int arr[7]={23,34,43,23,44,53,45};
	int *p=arr;//Muhammad Abdullah 73052
	max=*p;
	for(int i=1;i<7;i++)
	{
		if(*(p+i)>max)		//Muhammad Abdullah 73052
		max=*(p+i);
	}
		cout<<"Maximum value is :"<<max;
	min=*p;
	cout<<endl;//Muhammad Abdullah 73052
		for(int i=1;i<7;i++)
	{
		if(*(p+i)<min)		
		min=*(p+i);//Muhammad Abdullah 73052
	}
	cout<<"Minimum value is :"<<min;
}
