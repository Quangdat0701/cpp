//dang 3: Tính toán trên mang (tính tông,tính th?a mãn dieu kien, tính trung bình cong)
//input:n=int ; a=>int,double
//output return=>int/double
//Phuong phap viet ham
//3.1 Tinh tong
	void int/double tinhTong(int n,int/double a[])
		{
			int/double s=0;
			for (int i=0;i<n;i++)
				s+=a[i];
			return s;
			}


//3.2 Tinh tong co dieu kien
		void int/double tinhTong(int n,int/double a[])
		{
			int/double s=0;
			for (int i=0;i<n;i++)
				if(condition)
				s+=a[i];
			return s;
			}

	
//3.3 Tinh TB
		void int/double tinhTrungBinh(int n,int/double a[])
		{
			int/double s=0;
			for (int i=0;i<n;i++)
				s+=a[i];
			return 1,0*s/n;
			}

//3.4 Tinh Tb co dieu kien
		void int/double tinhTrungBinh(int n,int/double a[])
		{
			int/double s=0,d=0;
			for (int i=0;i<n;i++)
				if(condition)
				{
				s+=a[i];
				d++;
				}
			return 1,0*s/d;
			}
			
			
viet chuong trinh nhap vao 1 mang so nguyen gom n phan tu 
in mang ra man hinh, 
tinh tong cac phan tu cua mang,
tinh trung binh cong cac phan tu cua mang
tinh trung binh cong cac so le 
tinh tong cac so chinh phuong chan
tinh trung binh cong cac so nguyen to


//////////////////////////////////////////////////////////////
Dang 4 dem cac phan tu tren mang thoa man dieu kien
