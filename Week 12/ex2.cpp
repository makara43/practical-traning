
#include <iostream>
using namespace std;
int main(){
	int n;
	int stname[100],att[100],qui[100],homework[100],ass[100],midterm[100],final[100],total[100];
	cout<<"Please enter N : ";
	cin>>n;
	
	cout<<"Please enter value of student list: "<<endl;
	for(int i=0;i<n;i++){
		cout<<"Student Name ["<<i<<"] = ";
		cin>>stname[i];
		cout<<"Attendent ["<<i<<"] = ";
		cin>>att[i];
		cout<<"Quiz ["<<i<<"] = ";
		cin>>qui[i];
		cout<<"Homework ["<<i<<"] = ";
		cin>>homework[i];
		cout<<"Assignment ["<<i<<"] = ";
		cin>>ass[i];
		cout<<"Midterm ["<<i<<"] = ";
		cin>>midterm[i];
		cout<<"Final ["<<i<<"] = ";
		cin>>final[i];
		total[i]=ass[i]+qui[i]+homework[i]+ass[i]+midterm[i]+final[i];
		cout<<"----------------------"<<endl;
	}
	cout<<"---------------------------------------------------------------------"<<endl;
	cout<<"No.\tStudent\tAtt.\tHW\tQuize\tAss.\tMiderm\tFinal\tTotal"<<endl;
	for(int i=0;i<n;i++){
		cout<<i+1<<"\t"<<stname[i]<<"\t"<<att[i]<<"\t"<<homework[i]
		<<"\t"<<qui[i]<<"\t"<<ass[i]<<"\t"<<midterm[i]<<"\t"<<final[i]<<"\t"<<total[i]<<endl;
	}
	
	return 0;
}
