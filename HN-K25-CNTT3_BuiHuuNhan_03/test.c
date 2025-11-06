#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
	int arr[100];
	int n=0,sum=0,count=0,found=0;
	float average;
	int choice,temp,cont,value,pos;
	int i,j,a;
	do{
	printf("\n|=============================MENU=============================	|\n");
	printf("|1. Nhap so luong phan tu va gia tri tung phan tu cho mang	|\n");
	printf("|2. In ra gia tri cac phan tu trong mang			|\n");
	printf("|3. In cac so la so chinh phuong co trong mang			|\n");
	printf("|4. Tinh va in gia tri trung binh cua cac phan tu trong mang	|\n");
	printf("|5. Them moi mot phan tu vao cuoi mang				|\n");
	printf("|6. Xoa phan tu tai mot vi tri cu the 				|\n");
	printf("|7. Sap xep mang the thu tu giam dan (Bubble Sort)		|\n");
	printf("|8. Tim kiem va hien thi vi tri 1 phan tu (Linear Search)	|\n");
	printf("|9. In ra cac phan tu chi xuat hien 1 lan trong mang		|\n");
	printf("|10. Sap xep mang theo thu tu nguoc lai				|\n");
	printf("|==============================================================	|\n");
	printf("Moi ban nhap lua chon: ");
	scanf("%d",&choice);
	
	switch(choice){
		case 1: 
			do{
				printf("Nhap vao so phan tu (1 -> 100): ");
				scanf("%d",&n);
				if(n<0 || n>100){
					printf("Loi: Vui long nhap dung so phan tu");
				}
			}while(n<0 || n>100);
			for(i=0;i<n;i++){
				printf("Nhap phan tu thu %d: arr[%d]= ",i+1,i);
				scanf("%d",&arr[i]);
			}
			break;
		case 2:
			if(n==0){
				printf("Mang rong");
				break;
			}
			printf("Cac phan tu cua mang hien tai la: ");
			for(i=0;i<n;i++){
				printf("%4d",arr[i]);
			}
			break;
		case 3:
			count=0;
			if(n==0){
				printf("Mang rong");
			}
			printf("Cac so chinh phuong trong mang la: ");
			for(i=0;i<n;i++){
				for(j=0;j<n;j++)
				if(pow(j,2)==arr[i]){
					printf("%4d",arr[i]);
					count=1;
				}
			}
			if(count==0){
				printf("Mang khong co so chinh phuong");
			}
			break;
		case 4: 
			if(n==0){
				printf("Mang rong");
				break;
			}
			for(i=0;i<n;i++){
				sum = sum + arr[i];
				count=count+1;
			}
			average = (float)sum/count;
			printf("Trung binh cua cac phan tu trong mang la: %.2f",average);
			break;
		case 5:
			if(n==100){
				printf("Mang da day");
				break;
			}
			printf("Nhap vi tri can them (0 -> %d): ",n-1);
			scanf("%d",&pos);
			printf("Nhap gia tri can them: ");
			scanf("%d",&value);
			for(i=n;i>pos;i++){
				for(j=pos;j<n;j++){
					arr[j]=arr[j-1];
				}
			}
			arr[pos]=value;
			n++;
			printf("Da them thanh cong phan tu %d vao vi tri %d",value,pos);
			break;
		case 6:
			if(n==0){
				printf("Mang rong");
				break;
			}
			printf("Nhap vi tri muon xoa (0->%d): ",n-1);
			scanf("%d",&pos);
			for(i=0;i<n;i++){
				for(j=pos;j<n;j++){
					arr[j]=arr[j+1];
				}
			}
			n--;
			printf("Da xoa thanh cong phan tu tai vi tri %d",pos);
			break;
		case 7:
			if(n==0){
				printf("Mang rong");
				break;
			}
			for(i=0;i<n-1;i++){
				for(j=0;j<n;j++){
					if(arr[j]<arr[j+1]){
						temp=arr[j];
						arr[j]=arr[j+1];
						arr[j+1]=temp;
					}
				}
			}
			printf("Mang sau khi sap xep theo thuat toan Bubble Sort la: ");
			for(i=0;i<n;i++){
				printf("%4d",arr[i]);
			}
			break;
		case 8:
			found=0;
			if(n==100){
				printf("Mang rong");
				break;
			}
			printf("Nhap vao phan tu muon tim kiem: ");
			scanf("%d",&value);
			for(i=0;i<n;i++){
				if(arr[i]==value){
					pos=i;
					found=1;
				}
			}
			if(found==0){
				printf("Khong tim thay gia tri %d trong mang.",value);
			}else{
				printf("Tim thay gia tri %d tai vi tri %d",value,pos);
			}
			break;
		case 9:
			if(n==0){
				printf("Mang rong");
				break;
			}
			printf("Cac gia tri xuat hien 1 lan la: ");
			for(i=0;i<n;i++){
				for(j=0;j<n;j++)
				if(arr[i]==arr[j]){
					count=count+1;
				}
				for(i=0;i<n;i++){
					if(count==1){
				printf("%4d",arr[i]);
				}
			}
			}
			break;
		case 10:
			if(n==0){
				printf("Mang rong");
				break;
			}
			for(i=0;i<n/2;i++){
				temp=arr[i];
				arr[i]=arr[n-1-i];
				arr[n-1-i]=temp;
			}
			printf("Mang sau khi dao nguoc la: ");
			for(i=0;i<n;i++){
				printf("%4d",arr[i]);
			}
			break;
		default:
			printf("Loi: Vui long nhap dung lua chon");
	}
	printf("\nBan co muon tiep tuc khong? (Y/N): ");
	scanf(" %c",&cont);
	}while(cont == 'y' || cont == 'Y');
	printf("BYE BYE SEE YOU LATER");
	return 0;
}
