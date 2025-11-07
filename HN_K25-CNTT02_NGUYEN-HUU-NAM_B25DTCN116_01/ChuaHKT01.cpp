#include <stdio.h> 
#define MAX_SIZE 100

int main(){
	int a[MAX_SIZE];
	int value, value2, choice, index, index2, mid, temp, count, num, flag, mid_index, choice2;
	int  n = 0, min, max, Sum = 0, l, r, index_search = -1;
	
	do{
		printf ("\n+---------------------------------MENU---------------------------------+\n"); 
		printf ("|1. Nhap so phan tu va gia tri cho mang                                |\n"); 
		printf ("|2. In ra gia tri cac phan tu trong mang                               |\n"); 
		printf ("|3. Tim gia tri nho nhat va lon nhat trong mang                        |\n"); 
		printf ("|4. In ra tong cua tat ca phan tu                                      |\n"); 
		printf ("|5. Them mot phan tu vao cuoi mang                                     |\n"); 
		printf ("|6. Xoa phan tu tai mot vi tri cu the                                  |\n"); 
		printf ("|7. Sap xep man theo thu tu tang dan                                   |\n"); 
		printf ("|8. Tim kiem phan tu trong mang                                        |\n"); 
		printf ("|9. In ra toan bo so nguyen to trong mang                              |\n"); 
		printf ("|10. Sap xep mang theo thu tu tang dan                                 |\n"); 
		printf ("|11. Thoat chuong trinh                                                |\n");
		printf ("+----------------------------------------------------------------------+\n"); 
		
		do{
			printf ("Moi ban nhap vao lua chon cua ban: ");
			if (scanf("%d", &choice) != 1 || choice < 1 || choice > 11){
				printf("Loi nhap lieu, vui long nhap lai\n");
				int c;
				while((c = getchar()) != '\n' && c != EOF);
				continue;
			}
			int c;
			while((c = getchar()) != '\n' && c != EOF);
			break;
		} while (1); //do2
		
		switch (choice){
			case 1:
				do{
					printf ("Moi ban nhap vao so luong phan tu trong mang: ");
					if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE){
						printf("Loi nhap lieu, vui long nhap lai\n");
						int c;
						while((c = getchar()) != '\n' && c != EOF);
						continue;
					}
					int c;
					while((c = getchar()) != '\n' && c != EOF);
					break;
				} while (1);
				
				for(int i = 0; i < n; i++){
					do{
						printf ("Moi ban nhap vao gia tri cua phan tu a[%d] trong mang: ", i);
						if (scanf("%d", &a[i]) != 1){
							printf("Loi nhap lieu, vui long nhap lai\n");
							int c;
							while((c = getchar()) != '\n' && c != EOF);
							continue;
						}
						int c;
						while((c = getchar()) != '\n' && c != EOF);
						break;
					} while (1);
				}
				printf("\n");
				break;
				
			case 2:
				if (n == 0){
                    printf ("Mang rong, quay lai buoc 1 de nhap gia tri cho mang.\n");
                    break;
                }
				printf ("---CAC GIA TRI PHAN TU TRONG MANG---\n");
				for(int i = 0; i < n; i++){
					printf ("a[%d] = %5d \n", i, a[i]);
				}
				printf ("\n");
				break;
				
			case 3:
				if (n == 0){
                    printf ("Mang rong, khong the tim gia tri nho nhat.\n");
                    break;
                }
                min = a[0];
				max = a[0];
				for (int i = 1; i < n; i++){
					if (a[i] < min){
						min = a[i];
					}
				}
				for (int i = 1; i < n; i++){
					if (a[i] > max){
						max = a[i];
					}
				}
				printf ("So nho nhat trong mang ban da nhap la: %d\n", min);
				printf ("So lon nhat trong mang ban da nhap la: %d\n", max);
				printf ("\n");
				break;
				
			case 4:
				for (int i = 0; i < n; i++){
					Sum += a[i];
				}
				printf ("Tong cua tat ca cac phan tu trong mang la: ", Sum);
				printf("\n");
				break;
				
			case 5:
				do{
					printf ("Moi ban nhap vao gia tri vao cuoi mang: ");
					if (scanf("%d", &value) != 1){
						printf("Loi nhap lieu, vui long nhap lai\n");
						int c;
						while((c = getchar()) != '\n' && c != EOF);
						continue;
					}
					int c;
					while((c = getchar()) != '\n' && c != EOF);
					break;
				} while (1);
				a[n] = value;
				printf ("Mang cua ban sau khi them phan tu vao cuoi la: ");
				for (int i = 0; i < n ; i++){
					printf ("%5d", a[i]);
				}
				printf ("\n");
				break;
			
			case 6:
				do{
					printf ("Moi ban nhap vao vi tri vao muon xoa: ");
					if (scanf("%d", &index) != 1){
						printf("Loi nhap lieu, vui long nhap lai\n");
						int c;
						while((c = getchar()) != '\n' && c != EOF);
						continue;
					}
					int c;
					while((c = getchar()) != '\n' && c != EOF);
					break;
				} while (1);
				
				for (int i = index; i < n - 1; i++){
			 		a[i] = a[i + 1];
				}
				n--;
				
				printf ("Mang cua ban sau khi xoa:");
				for (int i = 0; i < n; i++){
					printf ("%5d", a[i]);
				}
				printf("\n");
				break;
			
			case 7:
				for (int i = 0; i < n; i++){
					for (int j = 0; j < n; j++){
						if (a[j] > a[j + 1]){
							temp = a[j];
							a[j] = a[j + 1];
							a[j + 1] = temp;
						}
					}
				}
				printf ("Mang cua ban sau khi sap xep (bubbleSort) la: ");
				for (int i = 0; i < n; i++){
					printf ("%5d", a[i]);
				}
				printf ("\n");
				break;
				
			case 8:
				do{
					printf ("Moi ban nhap vao gia tri vao muon tim: ");
					if (scanf("%d", &value2) != 1){
						printf("Loi nhap lieu, vui long nhap lai\n");
						int c;
						while((c = getchar()) != '\n' && c != EOF);
						continue;
					}
					int c;
					while((c = getchar()) != '\n' && c != EOF);
					break;
				} while (1);
				
				l = 0; 
				r = n - 1;
				while (l <= r){
					mid = l + (r - l) / 2;
					if (a[mid] == value2){
						mid = index_search;
					} else if (a[mid] < value2){
						l = mid + 1;
					} else {
						r = mid - 1;
					}
				}
				
				if(index_search != -1){
					printf ("Tim thay gia tri %d tai vi tri: %d\n", value2, index_search);
				} else {
					printf ("Khong tim thay gia tri can tim.\n");
				}
				printf("\n");
				break;
				
			case 9:
				count = 0;
	  				for (int i = 0; i < n; i++) {
	    		    num = a[i];
	    		    flag = 1;
	       			if (num <= 1) {
	         			flag = 0;
	    		    } else {
	        		    for (int j = 2; j * j <= num; j++) {
	            		    if (num % j == 0) {
	              	      	flag = 0; 
	               		    break;
	                		}
	            		}
			       	}
			        if (flag) {
			            printf("%d ", num);
			            count++;
			        }
			    }
			
			    if (count == 0) {
			        printf("Khong co so nguyen to nao trong mang.\n");
			    } else {
			        printf("Tong cong co %d so nguyen to.\n", count);
			    }
			    printf("\n");
			    break;
			
			case 10:
				for(int i = 0; i < n - 1; i++){
					mid_index = i;
					for (int j = i + 1; j < n; j++){
						if (a[j] < a[mid_index]){
							mid_index = j;
						}
					}
					if (mid_index != i){
						temp = a[i];
						a[i] = a[mid_index];
						a[mid_index] = temp;
					}
				}
				printf ("Mang cua ban sau khi sap xep (SelectionSort) la: ");
				for (int i = 0; i < n; i++){
					printf ("%5d", a[i]);
				}
				break;
				
			case 11:
				do{
					printf ("Ban co xac nhan thoat chuong trinh (1 - Co || 0 - Khong)?\n");
					printf ("Nhap lua chon cua ban: ");
					if (scanf("%d", &choice2) != 1 || choice2 < 0 || choice2 > 1){
						printf ("Loi, vui long nhap 1 hoac 0 !!!\n");
						int c;
						while((c = getchar()) != '\n' && c != EOF);
						continue;
					}
					int c;
					while((c = getchar()) != '\n' && c != EOF);
					break;
				} while (1);
				
				if (choice2 == 1){
					printf ("Ket thuc chuong trinh !!!\n");
					return 0;
				} else {
					printf ("Da hoan tac thao tac huy !!!\n");
					printf ("\n");
					break;
				}
				
 			default:
 				break;
		} //switch
	} while (1); //do1 
	return 0;
} //main 
