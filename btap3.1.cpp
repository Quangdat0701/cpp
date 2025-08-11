#include <iostream>
using namespace std;

void inputArr(int n, double a[]) {
	
	for (int i = 0; i < n; i++) {
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}

void outputArr(int n, double a[]) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl; 
}

void addElement(int &n,double a[],int k,double x)
	{	
		for(int i=n;i>k;i--)
		{
			a[i]=a[i-1];
			
	 } 
	 		a[k]=x;
			n++;
	 	}

int main(){
	int n;double a[100];double x;int k;
	cout<<"N= ";
	cin>>n;
	
	while (n<=0){
		cout<<n<<" khong hop le";	
		cout<<"\nN= ";			
		cin>>n;
	}
	inputArr(n,a);
	cout<<"Mang:"<<endl;
	outputArr(n,a);
	cout<<"Nhap k= ";cin>>k;
	cout<<"Nhap x= ";cin>>x;
	addElement(n,a,k,x);
	cout<<"Day sau khi them sau vi tri "<<k<<":\n";
	outputArr(n,a);
	
	
}
