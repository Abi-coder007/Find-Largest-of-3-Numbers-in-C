#include <stdio.h>
int main() {
    int a,b,c;
    printf("enter the values of a:");
    scanf("%d",&a);
    printf("enter the values of b:");
    scanf("%d",&b);
    printf("enter the values of c:");
    scanf("%d",&c);
    if(a>b && a>c) {
        printf("\nthe greatest value is a = %d",a);
    }
    else if(b>c) {
        printf("\nthe greatest value is b = %d",b);
    }
    else {
        printf("\nthe greatet value is c = %d",c);
    }
    return 0;
}

/*
enter the values of a:8
enter the values of b:9
enter the values of c:4

the greatest value is b = 9

*/