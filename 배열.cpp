//배열-같은 자료형의 데이터를 연속적으로 저장한 모임
//포인터변수 선언 시
#include <stdio.h>
int main() {
	int arr[3] = { 10, 20 }; //0
		// 왜 0에서 시작할까
	int a = 100;
	int* pt = arr;

	printf("%d\n", arr[0]); //10
	printf("%p\n", &arr[0]); 
	printf("%p\n", &arr[1]); 
	printf("%p\n", &arr[2]); 

	printf("%p\n", arr); //%arr[0], 배열의 이름은 배열의 시작주소임
	printf("%p\n", arr+1);
	printf("%p\n", arr+2);

	for (int i = 0; i < 3;i++)
		printf("%3d", arr[i]);

	printf("\n");

	for (int i = 0; i < 3;i++)
		printf("%p", (arr + i));

	printf("\n");

	for (int i = 0; i < 3;i++)
		printf("%3d", *(arr + i));

	for (int i = 0; i < 3; i++)
		printf("%p\n", (pt + 1));
}