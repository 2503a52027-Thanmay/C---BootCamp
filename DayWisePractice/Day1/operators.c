# include <stdio.h>
int main(){
    //Arthematic operator +,-,*,/,%
    int a=18;
    int b=23;
    printf("Addition of %d\n",a+b);
    printf("subtraction of %d\n",a-b);
    printf("multipliaion of %d\n",a*b);
    printf("divide of %d\n",a/b);
    printf("modulus of %d",a%b);
    //assignmnet operator assigns a value(=)
    int c = 20;
    c=c+10;
    printf("%d",c);
    c+=20;
    printf("\n %d",c);
    
    //c = c+10;
    //c+=20; ->c=c+20; ->40;

    //logicaal operator and(&&),or(||),not(!) to combine two or more conditions
    int n1 = 20;
    int n2 = 40;
    int n3 = 30;
    printf("Logical operators: ");

    int res1 = n1>n2 && n2<n3;//20>40 && 40<30
    res1 = n1<n2 && n2>n3;//20<20 && 40>30 ->true
    printf("\n%d", res1);
    res1 = n1>n2 || n2>n3;//20>40(f) ||40>30(t)
    printf("\n%d", res1);

    res1 = !n1;
    printf("\n%d",res1);

     res1 = !0;
    printf("\n%d",res1);


    //comparision operator <,<=,>,>=,==,!=
    int m =10;
    int n= 30;
    int res = m>n;
    printf("\n%d",res);
    printf("\n%d",m<n);
    printf("\n%d",m<=n);
    printf("\n%d",m>n);
    printf("\n%d",m>=n);
    printf("\n%d",m==n);
    printf("\n%d",m!=n);
    
//bitwise operators(&,\,<<,>>,^)
    int num = 5;
    int num2 = 3;
    printf("\nBitwise operators: ");
    res1 = num & num2;
    printf("\n%d",res1);

    res1 = num | num2;
    printf("\n%d",res1);

    res1 = num ^ num2;
    printf("\n%d",res1);

    res1 = num << 1;
    printf("\n%d",res1);

    res1 = num >>
     1;
    printf("\n%d",res1);
    


    
}