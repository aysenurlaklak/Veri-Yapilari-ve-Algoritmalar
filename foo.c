#include<stdio.h>
void foo() {
	int a = 10;  //burada ise a normal tanýmlanmýþ ve fonk her baþlatýldýðýnda a deðeri 10dan baþlatýlacak.
	static int sa = 10; //static þekilde tanýmlanan deðer için üstüne ekleme yapýlacak yani 15,20,25... þeklinde olacak 
	a += 5;
	sa += 5;

	printf("%d,%d\n", a, sa);
}
int main() {
	int i;
	for (i = 0;i <= 9;i++)
		foo();
	return 0 ;
}

