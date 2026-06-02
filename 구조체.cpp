//구조체-같은 자료형 또는 서로 다른 자료형을 연속적으로! 저장하는 데이터
//struct
#include <stdio.h>

//(1) 구조체 정의
struct Test {
	int no;
	double d;
};
int main() {
	//(2)구조체 변수 선언- 메모리를 요청
	struct Test sample = { 100, 3.14 };
	sample.no = 100;
	sample.d = 3.14;

	//구조체와 포인터변수
	struct Test* ptr = &sample;

	printf("%d\n", ptr->no);
	printf("%f\n", ptr->d);
}