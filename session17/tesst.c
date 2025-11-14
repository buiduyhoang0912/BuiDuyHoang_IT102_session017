#include<stdio.h>
#include<string.h>
int main(){
	char a[100],b[100],c[200];
	int j=0;
	printf("Nhap chuoi 1 :");
	fgets(a,sizeof(a),stdin);
	a[strcspn(a,"\n")] = '\0';
	printf("Nhap chuoi 2 :");
	fgets(b,sizeof(b),stdin);
	b[strcspn(b,"\n")] = '\0';
	for (int i=0;i<strlen(a);i++){
		c[j++] = a[i];
	}
	for (int i=0;i<strlen(b);i++){
		c[j++] = b[i];
	}
	printf("chuoi : %s ",c);
	return 0;
}
