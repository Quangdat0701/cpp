#include<iostream>
using namespace std;

void chia3(int n){
	cout<<"Cac so chia het cho 3 trong khoang N den 2N:";
	for (int i=n;i<=2*n;i++){
		if(i%3==0) cout<<" "<<i;
	}
}
int main(){
	int n;
	cout<<"N = ";cin>>n;
	while(n<0){
	cout<<"N = ";cin>>n;
	}
	chia3(n);
}

