# include <stdio.h>
//Case 1 :Nhap mang 
void inputArray(int a[],int n){
	int i;
printf("Mang hien tai :");
for(i=0;i<n;i++){
	printf("%d",a[i]); 
} 
printf("\n"); 
} 
// case 10: Nhap mang moi 
 void reverseArray(int a[],int n){
 	int i,temp;
	 for(i=0;i<n/2;i++){
	 	temp=a[i];
		 a[i]=a[n-1-i];
		 a[n-1-i]=temp; 
	 } 
 } 
int main (){
	int a[100],n=0;choice,pos,val,res;
	printf("\nNhap so luong phan tu trong mang ");
	scanf("%d",&n);
	inputArray(a,n);
	do{
	printf("\n----Luyen tap-------");
	printf("\n1.Nhap mang");
	printf("\n2. Xuat mang ");
	printf("\n3.Xoa phan tu trong mang");
	printf("\n4.Cap nhat phan tu trong mang");
	printf("\n5. Tim kiem phan tu trong mang");
	 printf("\n6.Sap xep tang dan");
	 printf("\n7. Tim Max");
	 printf("\n8. Tinh tong");
	 printf("\n9. Dao nguoc mang");
	 printf("\n10.Nhap lai mang moi");
	 printf("\n0. Thoat chuong trinh");
	 printf("\nNhap lua chon cua ban :");
	 switch(choice){
	 	case 1:
		  inputArray(a,n);
		  break;
		  case 10:
		  printf("\nNhap n moi :");
		  scanf("%d",&n);
		  inputArray(a,n);
		  break;
		 case 0:
		 printf("\nTam biet ");
		 break;
		 default:
		 printf("Lua chon cua ban da sai roi");
		  
		  
	 } 
	}while(choice!=0);
	return 0;
	 
} 
 
