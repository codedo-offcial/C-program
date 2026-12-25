#include<stdio.h>
typedef long long int lli;
typedef long int li;
int bin(int n, lli bina,li place);
int main() {
    int number;
    printf("\n---ENTER YOUR NUMBER FOR BINARY NUMBER---\n");
    scanf("%d",&number);
    while(number<0){
    printf("\n---ENTER YOUR NUMBER FOR BINARY NUMBER---\n");
    scanf("%d",&number);   
    }
    lli result =bin(number,0, 1);
    printf("%lld", result);
    return 0;
}
int bin(int n,lli bina, li place){
    if(n==0){
        return bina;
    }
    return bin(n/2,bina+(n%2)*place, place*10);
}