//dang 5 Tim kiem phan tu trong mang thoa man dieu kien
input:n,a
Output:
	case1:one element
	case3:elements
	Methods:
	//case1
	int/double find(n,a)
	{
		int/double r;
		for(i=0;i<r;i++)
			if(condition)
			r=<expresion>
		
		return r;
	 } 
	 
	//case3
	
	void find(n,a)
	{
		for(i=0;i<r;i++)
			if(condition)
			cout<<element
	 }
	 
	 
	//bai tap
	viet chuong trinh nhap vao 1 mang so nguyen gom n phan tu 
	a.Dua ra so lon nhat co trong mang
	b.Dua ra vi tri so nho nhat trong mang
	c.Dua ra cac so la so chinh phuong
	d.Dua ra cac vi tri la so chinh phuong chan co trong mang
	//bai2(btvn)
	dua ra cac so la so le am co trong mang
	dua ra cac vi tri cua so nguyen to 
	
//dang6 Them 1 phan tu vao mang(dau,cuoi,giua)
//-dau,cuoi
//-giua(truoc,sau,dung vi tri k nao do)
Method
//Insert after
void addElement(int &n,int/double a[],int k)
	{	
		for(int i=n;i>=k+2;i--)
			a[i]=a[i-1]
			a[k+1]=x
			n++;
	 } 
	 
void addElementBf(int &n,double a[],int k,double x)
	{	
		for(int i=n;i>k;i--)
		{
			a[i]=a[i-1];
			
	 } 
	 		a[k]=x;
			n++;
	 	}
//btap
viet chuong trinh nhap vao 1 mang so thuc gom n phan tu
a.nhap vao 1 vi tri k va 1 so thuc x, them phan tu x vao sau vi tri k
b.nhap vao 1 vi tri k va 1 so thuc x, them phan tu x vao truoc vi tri k
c.nhap vao 1 so thuc x, them phan tu x vao cuoi day
d.nhap vao 1 so thuc x, them phan tu x vao dau day


//Dang 7:Xoa 1 phan tu

void delElement(n,a,k){
	{
		for(int i=k;i<=n-1;i++)
		{ a[i]=a[i+1];
		}
		n--;
	}
}

//viet chuong trinh nhap vao 1 mang so thuc gom n phan tu
nhap vao vi tri k xoa phan tu tai vi tri k
nhap vao vi tri k xoa phan tu sau vi tri k
nhap vao vi tri k xoa phan tu dau
nhap vao vi tri k xoa phan tu cuoi


	
