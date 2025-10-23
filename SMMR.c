#include<stdio.h>
#include<sdtlib.h>

void SMMMR(int i, int j, int a[j+1][j+1], int b[j+1][j+1], int c[j+1][j+1]){
	if ((j-1)==0){
		c[i][j]=a[i][j]*b[i][j];
	}else{
		c[i][j]=SMMR(i,j/2,a,b,c)+SMMR(i+1/2,j,a,b,c);
		c[i]j]=SMMR(i,j/2+1,a,b,c)+SMMR(i+1/2,j,a,b,c);
		c[i][j]=SMMR(i+1/2,j/2,a,b,c)+SMMR(i+1/2,j/2+1,a,b,c);
		c[i+1][j]=SMMR(i+1/2,j/2,a,b,c)+SMMR(i+1/2,j/2+1,a,b,c);
