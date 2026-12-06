#include <stdio.h>
int gcd(int a,int b) {
while (b!=0) {
     int rem = a%b;
     a = b;
     b = rem;
}
return a;
}
int lcm (int a, int b) {
    return (a/gcd(a,b))*b;   
}
int main () {
    int a,b,c,d,result;
     printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

result = lcm(a,b);
result = lcm(result,c);
result = lcm (result,d);
printf("LCM: %d",result);
return 0;
}