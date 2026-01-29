#include<stdio.h>
struct SINH_VIEN{
	char mssv[10];
	char hoten[30];
	int namsinh;
	float diem;
	char malop[10];
};
typedef struct SINH_VIEN SV;

void nhapSV(SV *a);//Truyen tham bien
void xuatSV(SV a);//Truyen tham tri

int main()
{
	SV a;	
	nhapSV(&a);
	xuatSV(a);
	return 0;
}
//Xuat thong tin 1 sinh vien
void xuatSV(SV a)
{
	printf ("\n%s\t%s\t%d\t%f\t%s", a.mssv, a.hoten, a.namsinh, a.diem, a.malop);
}


//Ham nhap thong tin 1 sinh vien
void nhapSV (SV*a)
{
	fflush (stdin);
	printf ("\nNhap ma so sinh vien: ");
	scanf ("%s", a->mssv);

	fflush (stdin);
	printf ("\nNhap ho ten sinh vien: ");
	gets (a->hoten);

	fflush (stdin);
	printf ("\nNhap nam sinh sinh vien: ");
	scanf ("%d", &a->namsinh);

	fflush (stdin);
	printf ("\nNhap diem sinh vien: ");
	scanf ("%f", &a->diem);

	fflush (stdin);
	printf ("\nNhap ma lop sinh vien: ");
	scanf ("%s", a->malop);
}
