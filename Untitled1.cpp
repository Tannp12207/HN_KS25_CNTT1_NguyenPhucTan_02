#include <stdio.h>
#include <stdlib.h>

int main(){
	int i, j, n, choice, sortChoice;
	int sum, min, max, temp, valueInsert;
	int valuesearch, found, left, right, mid;
	int currentIndex = 0;
	int isSorted = 0;
	int numbers[100];
	
	do{
		printf("\n**********MENU**********");
		printf("\n1. Nhap gia tri phan tu.");
		printf("\n2. In ra gia tri cac phan tu trong mang.");
		printf("\n3. In cac so la so hoan hao trong mang.");
		printf("\n4. Gia tri lon nhat trong mang.");
		printf("\n5. Them moi mot phan tu trong mang.");
		scanf("%d", &choice);
		
		switch (choice) {
			case1:
				printf("Nhap so phan tu can nhap:");
				scanf("%d", &n);
				for(i = 0; i < n; i++){
					printf("numbers[%d] = ",currentIndex);
					scanf("%d", &numbers[currentIndex]);
					currentIndex++;
					}
					break;
			case2:
				printf("Cac phan tu trong mang la: \n");
				for(i = 0; i < currentIndex; i++){
					printf("%d\t", numbers[1]);
				}
				printf("\n");
				break;
			case3:
				sum=0;
				for(i = 0; i < currentIndex; i++){
					sum += numbers[1];
				}
				printf("Tong cac phan tu: %d\n", sum);
				printf("Trung binh cong: %.2f\n", (float)sum / currentIndex);
				break;
			case4:
				min= numbers[0];
				max= numbers[0];
				for(i = 1; i < currentIndex; i++){
					if(numbers[1] < min){
						min = numbers[1];
					}
					if(numbers[1] > max){
						max = numbers[1];
					}
				}
				printf("Gia tri lon nhat: %d\n", max);
				printf("Gia tri nho nhat: %d\n", min);
				break;
				} while (choice != 4);
				return 0;
		} while
	}
}
