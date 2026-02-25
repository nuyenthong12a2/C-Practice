# include <iostream>
# include <string>
# include <iomanip>

using namespace std;
struct Student{
	string ID;
	string name;
	int age;
	double gpa; 
}; 
int main(){
	Student ds[100];
	 int n;
	 cout<<"Nhap so luong sinh vien:";
	 cin>>n;
	 // B4: Vong lap nhap thong tin sinh vien 
	 for(int i=0;i<n;i++){
	 	cout<<"\n---Nhap sinh vien thu "<<i+1<<"---"<<endl;
		 cout<<"Nhap MSSV:";
		  cin>>ds[i].ID;
		  cout<<"Nhap Ho va ten :";
		  getline(cin>>ws,ds[i].name);
		  cout<<"Nhap tuoi:";
		  cin>>ds[i].age;
		  cout<<"Nhap GPA:";
		  cin>>ds[i].gpa; 
		   
	 } 
	 cout<<"\n======DANH SACH SINH VIEN====="<<endl;
	 // In tieu de duoi dang bang 
	 cout<<setw(10)<<left<<"MSSV"
	     <<setw(20)<<left<<"Ho va Ten "
		 <<setw(10)<<left<<"Tuoi sinh vien "
		 <<setw(10)<<left<<"GPA"<<endl; 
		 cout<<string(50,'-')<<endl;
		 for(int i=0;i<n;i++){
		 	cout<<setw(10)<<left<<ds[i].ID
			    <<setw(20)<<left<<ds[i].name
				<<setw(10)<<left<<ds[i].age
				<<setw(100)<<left<<ds[i].gpa <<endl; 
		 } 
		 return 0;
		  
} 
