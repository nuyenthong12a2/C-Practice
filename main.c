# include <stdio.h>
# include <stdlib.h>

// Nhom ham co ban 
//1. Nhap mang vao 
void inputArray(int a[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("Nhap a[%d]:",i);
		scanf("%d",&a[i]);
	}
}
//2. Hien thi mang vua nhap 
void displayArray(int a[],int n){
	printf("Mang vua nhap :");
	int i;
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	printf("\n");
}
// 3. Tim gia tri lon nhat MAX
int findMax(int a[],int n){
	int max=a[0];
	int i;
	for(i=1;i<n;i++){
		if(a[i]>max)
		max=a[i];
	}
	return max;
}
//4. Dem so luong so chan 
int countEven(int a[],int n){
	int count=0;
	int i;
	for(i=0;i<n;i++){
		if(a[i]%2==0)
		count++;
	}
	return count;
}
//5. Tinh tong cac duong 
int sumPositives(int a[],int n){
	int sum =0;
	int i;
	for(i=0;i<n;i++){
		if(a[i]>0)
		sum+=a[i];
	}
	return sum;
}
//6. Kiem tra mang doi xung 
int isSymetric(int a[],int n){
	int i;
	for(i=0;i<n/2;i++){
		if(a[i]!=a[n-1-i])
		return 0;
	}
	return 1;
}
//CHuong trinh chinh 
int main (){
	int a[100],n,choice;
	do{
		printf("Nhap so luong phan tu (2-100):");
		scanf("%d",&n);
	}while(n<2||n>100);
	do{
		printf("\n=====MENU LUYEN TAP=====\n");
		printf("\n1.Nhap mang ");
		printf("\n2.Xuat mang");
		printf("\n3.Tim gia tri lon nhat");
		printf("\n4.Dem so luong so chan\n");
		printf("\n5.Tong cac so duong");
		printf("\n6.Kiem tra mang doi xung");
		printf("\n0.Thoat chuong trinh");
		printf("\n===========================");
		printf("\nChon chuc nang:");
		switch (choice){
			case 1:
				inputArray(a,n);
				break;
			case 2:
				displayArray(a,n);
				break;
			case 3:
				printf("Gia tri lon nhat laf: %d\n",findMax(a,n));
				break;
			case 4:
				printf("Co %d so chan trong mang\n",countEven(a,n));
				break;
			case 5:
				printf("Tong cac sos duong=%d\n",sumPositive(a,n));
				break;
			case 6:
				if(isSymetric(a,n))
				printf("Ket qua:Mang  doi xung\n");
				else printf("Ket qua :Mang  khong doi xung\n");
				break;
			case 0:
			printf("\nTam biet");
			break;
			default:
			printf("Nhap lua chon sai");	
		}
		if(choice!=0){
			printf("\nBam phim bat ky de thoat ");
			fflush(stdin);
			getchar(); getchar();
			
		}
	}while(choice!=0);
	return 0;
}
