#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<<"Enter tha value ";
	cin>>a;
	b=0;
	while(a!=0){
		c=a%10;
		a=a/10;
		b=b+c;
	}
	cout<<b<<endl;
}
