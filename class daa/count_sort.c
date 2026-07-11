#include<stdio.h>
void main(){
    int a[8]={2,5,3,0,2,3,0,3};
    int c[6],i,j,b[8];
    printf("\n unsorted array is :");
    for(i=0;i<8;i++){
        printf("%d ",a[i]);
    }

    for (i=0;i<6;i++){
        c[i]=0;
    }
    for(j=0;j<8;j++){
        c[a[j]]=c[a[j]]+1;
    }
    for(i=0;i<6;i++){
        c[i]=c[i]+c[i-1];
    }
    for(j=7;j>=0;j--){
        b[c[a[j]]]=a[j];
        c[a[j]]=c[a[j]]-1;
    }

printf("\n sorted array is :");
for(i=1;i<=8;i++){
    printf("%d ",b[i]);
}
}