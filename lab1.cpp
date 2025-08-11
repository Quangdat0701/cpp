#include <iostream>
using namespace std;

void list(int n){
	cout<<"Day so:";
	for(int i=2*n;i<=3*n;i++)
	cout<<" "<<i;
}
int main(){
	int n;
	cout<<"N = ";cin>>n;
	while(n<0){
		cout<<"N = ";
		cin>>n;
	}
	list(n);
	
}
