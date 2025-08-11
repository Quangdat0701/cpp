#include <iostream>
#include <cmath>


using namespace std;

void inputArr(int n, int a[]) {
	
	for (int i = 0; i < n; i++) {
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}

void outputArr(int n, int a[]) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl; 
}

int findMax(int n, int a[]) {
    int max = a[0];  
    for (int i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}

int findMin(int n, int a[]) {
    int min = a[0];  
    for (int i = 1; i < n; i++) {
        if (a[i] < min)
            min = a[i];
    }
    return min;
}

void printMin(int n,int a[]){
	int m=findMin(n,a);
	for (int i=0;i<n;i++){
		if(a[i]==m)
			cout<<" "<<i;
}
}

bool checkCP(int x) {
	if (x < 0) return false;        
	int can = sqrt(x);              
	return can * can == x;          
}

void findCP(int n,int a[])
	{
		for(int i=0;i<n;i++)
			if(checkCP(a[i]))
				cout<<" "<<a[i];
	 }
	 
void findCPchan(int n,int a[]){
	{
		for(int i=0;i<n;i++)
			if(checkCP(a[i])&&a[i]%2==0)
				cout<<" "<<i;
	 }
}



int main(){
	int n;int a[100];
	while (n<=0) {
    	cout << "N= ";
    	cin >> n;	
	}
	
	cout<<"Nhap mang:"<<endl;
	inputArr(n,a);
	
	cout<<"So lon nhat: "<<findMax(n,a);
	
	cout<<"\nVi tri dat min:";
	printMin(n,a);
	
	cout<<"\nSo chinh phuong:";
	findCP(n,a);
	
	cout<<"\nVi tri so CP chan:";
	findCPchan(n,a);
	
	
	
}
