#include <stdio.h>
int main (){
	float n;
	printf ("nhap diem: ");
	scanf ("%f",&n);
	if (n>=8){
		printf ("hoc luc gioi ");
	}else if (n>=6.5){
		printf ("hoc luc kha  ");
	}else if(n>=5){
		printf ("hoc luc trung binh");
	}else if (n<5){
		printf ("hoc luc yeu  ");
	}
	return 0;
}
