#include <stdio.h>
int main()
{
    int num = 12345;
    int d5 = (num % 10);
    int d4 = ((num/10)%10);
    int d3 = ((num/100)%10);
    int d2 = ((num/1000)%10);
    int d1 = ((num/10000)%10);
    
    printf("%d%d%d%d%d",d5,d4,d3,d2,d1);
    return 0;
}