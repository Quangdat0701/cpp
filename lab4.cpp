#include <iostream>
#include <cmath>
using namespace std;
void Canbac(int n){
	double f=sqrt(n);
	for (int i = n - 1; i >= 1; i--){
		f=sqrt(i+f);
	}
	cout<<f;
	
}
int main(){
	int n;
	cout<<"N = ";cin>>n;
	while(n<0){
	cout<<"N = ";cin>>n;
	}
	cout<<"F(n) = ";
	Canbac(n);
}
