# include <iostream>
# include <string>
# include <iomanip>

using namespace std;

struct Product{
	string name;
	int quanlity;
	double price;
	double totalValue;
};
int main(){
	int n=3;
	Product list[n];
	// 1. Nhap du lieu san pham 
	for(int i=0;i<n;i++){
		cout<<"---Nhap san pham thu "<<i+1<<"---"<<endl;
		cout<<"Nhap ten san pham :";
		getline(cin>>ws,list[i].name);
		cout<<"So luong :";
		cin>>list[i].quanlity;
		cout<<"Don gia:";
		cin>>list[i].price;
		// Tinh tong gia tri ngay khi nhap 
		list[i].totalValue=list[i].quanlity*list[i].price;
		cout<<endl;
	}
	//2.Xuat danh sach san pham 
	cout<<"\n"<<setw(20)<<left<<"Ten SP"
	          <<setw(10)<<"SL"
	          <<setw(15)<<"Don gia"
	          <<setw(15)<<"Tong gia tri"<<endl;
	          cout<<string(60,'-')<<endl;
	          for(int i=0;i<n;i++){
	          	cout<<setw(20)<<left<<list[i].name
	                <<setw(10)<<list[i].quanlity
	                <<setw(15)<<list[i].price
	                <<setw(15)<<list[i].totalValue<<endl;
			  }
			  //3. Tim san pham co gia tri ton kho lon nhat
			  int maxIdx=0;
			  for(int i=1;i<n;i++){
			  	if(list[i].totalValue>list[maxIdx].totalValue){
			  		maxIdx=i;
				  }
			  }
			  cout<<"\n=>San pham chiem ngan sach lon nhat:"<<list[maxIdx].name
			     <<"("<<list[maxIdx].totalValue<<"USD)"<<endl;
			     return 0;
			     
}
