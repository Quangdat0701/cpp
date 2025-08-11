#include <iostream>
using namespace std;
void tinh(int n){
	int a=0;
	for(int i=2;i<=n;i++){
		 a+=(i-1)*i*(i+1);
	}
	cout<<"A = "<<a;
}
int main(){
	int n;
	cout<<"N = ";cin>>n;
	while(n<=0){
		cout<<"N = ";cin>>n;
	}
	tinh(n);
	
}
