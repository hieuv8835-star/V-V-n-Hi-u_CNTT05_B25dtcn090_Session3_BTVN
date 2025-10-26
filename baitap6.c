#include<stdio.h>
int main() {
	int chieu_cao;
	int do_dai_canh_day;
	printf("nhap chieu cao \n ");
	printf("nhap do dai day \n ");

	scanf("%d%d", &chieu_cao,&do_dai_canh_day);
	int dientich;
	dientich = 0.5*chieu_cao*do_dai_canh_day;
	printf("dien tich tam giac : %d ", dientich);
	return 0;
}	

	
