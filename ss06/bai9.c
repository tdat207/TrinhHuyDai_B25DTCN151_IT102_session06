#include<stdio.h>
#include<math.h>
int main(){
	int a = 0, b = 0, c = 0, choice;
	while(choice != 6){
		printf("1. Nhap 3 so nguyen \n");
		printf("2. Tinh tong 3 so nguyen \n");
		printf("3. Tinh trung binh cong 3 so \n");
		printf("4. In ra so nho nhat trong 3 so \n");
		printf("5. In ra so lon nhat trong 3 so \n");
		printf("6. Thoat chuong trinh \n");
		printf(" Moi nhap vao lua chon cua ban : ");
		scanf("%d",&choice);
		
		if(choice !=1 && (a == 0 && b == 0 && c == 0)){
			printf ("Vui long nhap 3 so nguyen truoc !\n");
		}else {
			switch(choice){
				case 1: {
					printf("Enter a,b,c : ");
					scanf("%d %d %d",&a,&b,&c);
					printf("Da nhap thanh cong\n");
					break;
				}
				case 2: {
					printf("Tong 3 so nguyen la : %d\n", a+b+c);
					break;
				}
				case 3: {
					float avg = (a+b+c) / 3;
					printf("AVG : %.2f",avg);
					break;
				}
				case 4: {
					int min = a < b && a < c ? a : (b < c ? b : c);
					printf("So nho nhat trong 3 so la : %d\n",min);
					break;
				}
				case 5: {
					int max = a > b && a > c ? a : (b > c ? b : c);
					printf("So lon nhat trong 3 so la : %d\n",max);
					break;
				}
				case 6: {
					printf("Good bye!!!");
					break;
				}
				default : {
					printf("Lua chon khong dung!");
					break;
				}
			}
		}
	}
					
	



return 0;
}


