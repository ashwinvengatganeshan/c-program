#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the numbers: ");
    scanf("%d%d",&a,&b);
    printf("greater=%d\n",a>b);
    printf("lessthan=%d\n",a<b);
    printf("greatherthanequal=%d\n",a>=b);
    printf("lessthanequal=%d\n",a<=b);
    printf("equalto=%d\n",a==b);
    printf("notequal=%d\n",a!=b);
    printf("enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf("addition=%d\n",a+b);
    printf("subtraction=%d\n",a-b);
    printf("multiplication=%d\n",a*b);
    printf("division=%d\n",a/b);
    printf("moduls=%d\n",a%b);
    printf("enter the numbers: ");
    scanf("%d%d",&a,&b);
    printf("logical and=%d\n",a&&b);
    printf("logical or=%d\n",a||b);
    printf("logical not=%d\n",a!=b);
    return 0;
}
