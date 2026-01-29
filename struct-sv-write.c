#include<stdio.h>
struct SINH_VIEN{
	char mssv[10];
	char hoten[30];
	int namsinh;
	float diem;
	char malop[10];
};
typedef struct SINH_VIEN SV;

void nhapSV (SV*a) ;
void xuatSV (SV a);
void nhapDSSV (SV a[], int n);
void xuatDSSV (SV a[], int n);

int main()
{
	SV a[10];	
	int n = 2;
	
	nhapDSSV(a,n);
	FILE *fp;
	
	fp = fopen("dssv.out", "wb");
	
	if(fp!=NULL)
	{
		fwrite(a,sizeof(SV),n,fp);
		fclose(fp);
	}
	else
	{
		printf("\nLoi mo file");
	}
	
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
//nhap nhieu sinh vien
void nhapDSSV (SV a[], int n)
	{
		int i = 0;
		while (i<=n-1)
	{
		printf ("\nNhap sinh vien tai vi tri %d: \n", i);
		nhapSV (&a[i]);
		i++;
	}
}

void xuatDSSV (SV a[], int n)
	{
		int i = 0;
		while (i<=n-1)
	{
		xuatSV(a[i]);
		i++;
	}
}
