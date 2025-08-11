#include <iostream>
#include <string>
using namespace std;

int demChuCai(string s){
	int d =0;
	for(int i=0; i<s.length();i++)
		if (isalpha(s[i])) d++;
	return d;
}

int demChuSo(string s){
	int d =0;
	for(int i=0; i<s.length();i++)
		if (isdigit(s[i])) d++;
	return d;
}

void inChuSo(string s)
{
	for(int i=0; i<s.length();i++)
		if (isdigit(s[i])) cout<<" "<<s[i];
	
}

string thayXau(string s, string s1, string s2)
{
	return s.replace(s.find(s1), s1.length(), s2);
}

void chenKiTu(string &s)
{
	int pos = s.find("gmail.com");
	if (s[pos-1] != '@') s.insert(pos, "@");
}

int findHaiChan(string s)
{
	for(int i=0; i<s.length();i++)
		if (isdigit(s[i]) && isdigit(s[i+1]) && ((int)s[i] % 2 == 0) && ((int)s[i+1] % 2 == 0)) return i;
	return -1;
}

void chenKiTuSo(string &s)
{
	int pos = findHaiChan(s);
	if (pos != -1) s.insert(pos+1, "-");
}

int main(){
	string s, s1, s2;
	//1. Nhap xuat xau
	cout<<"Nhap vao xau s: "; getline(cin,s);
	cout<<"Xau vua nhap: "<<s<<endl;
	
	//2. Dua ra so chu cai 
	if(demChuCai(s) == 0) cout<<"Khong co chu cai nao trong xau"<<endl;
	else cout<<"So chu cai trong xau s la:"<<demChuCai(s)<<endl;

	//3. Dua ra cac chu so
	if(demChuSo(s) == 0) cout<<"Khong co chu so nao trong xau"<<endl;
	else {
		cout<<"Cac chu so xau s la: "; inChuSo(s);
		cout<<endl;
	}
	
	//4. Thay s1 = s2
	
	cout<<"Nhap xau s1 can tim: "; getline(cin,s1);
//	cout<<s.find(s1,0);
	if (s.find(s1) == -1) cout<<"Khong co xau s1 trong s"<<endl;
	else {
		cout<<"Nhap xau s2 thay the s1: "; getline(cin,s2);
		s = thayXau(s,s1,s2);
		cout<<"Xau s sau khi thay s1 = s2: "<<s<<endl;
	}
	
	//5. Chen ktu @
	if (s.find("gmail.com") == -1) cout<<"Khong co 'gmail.com' trong s"<<endl;
	else {
		chenKiTu(s);
 		cout<<"Xau s sau khi chen ki tu '@' (neu chua co trc gmail.com): "<<s<<endl;
 	}
	
//	chenKiTuSo(s);
// 	cout<<"Xau s sau khi chen ki tu '-' (neu co 2 so chan lien nhau): "<<s<<endl;
// 	
//	thayXau(s,"gmail.com", "tlu.edu.vn");
// 	cout<<"Xau s sau khi thay 'gmail.com' = 'tlu.edu.vn': "<<s;
//	
	return 0;
}
