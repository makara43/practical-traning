#include <iostream>
using namespace std;
int main(){
	int n,t;
	int a[50];
	
	cout<<"Enter N number : ";
	cin>>n;
	
	for(int i=0;i<=n-1;i++){
		cout<<"A["<<i<<"] = ";
		cin>>a[i];
	}
	
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i] < a[j])
			{
				t = a[i];
				a[i] = a[j];
				a[j] = t;
			}
			
		}
	}
	cout<<"--------------------" <<endl;
	cout<<"Sorted: "<< '\n';
	
	 for(int i=0 ; i<n ; i++)
	 {
	  cout<<" --- "<<a[i]<<" --- "<< '\n';
	 }
	 
	 
	 
	   
}
