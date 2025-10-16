#include <stdio.h>

int main() {
	int chieu_dai=4;
	int chieu_rong= 2;
	int chu_vi;
	int dien_tich;
	
	chu_vi = (chieu_dai+chieu_rong)*2;
	dien_tich = chieu_dai * chieu_rong; 
	printf("chu vi hinh chu nhat (%d + %d)*2 = %d\n", chieu_dai, chieu_rong, chu_vi);
	printf("dien tich hinh chu nhat %d * %d = %d\n", chieu_dai, chieu_rong, dien_tich);
	return 0;
}
