#include <stdio.h>

int main(){
	int n, x, count = 0;
	printf("Enter n, x: ");
	scanf("%d %d", &n ,&x);
	while(n > 0){
		int tmp = n % 10;
		if(x == tmp){
			count++;
		}
		n /=10;
	}
	printf("chu so %d xuat hien %d lan trong n!", x,count);
	return 0;
}

//b1 khai bao 3 bien n, x, count = 0
//b2 cho nguoi dung nhap vao gia tri n va x;
//b3 su dung vong lap wwhile de phan tach chu so
//    ->kiem tra so sanh cho so vua tim dc voi x
//    ->neu chu so vua tim dc == x -> tang bien count len 1
//    
//b4 in ra kq
