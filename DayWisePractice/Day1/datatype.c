# include <stdio.h>
int main(){
    int a=23;
    float b=23.45;
    double c=2345.786;
    char ch='v';
    char name[]="thanmay";
    /*
    printf("%d\n",a);
    printf("%f\n",b);
    printf("%.1f\n",b);
    printf("%lf\n",c);
    printf("%c\n",ch);
    printf("%s\n",name);*/
    
    printf("%d\n" "%f\n" "%.1f\n" "%lf\n" "%c\n" "%s\n",a,b,b,c,ch,name);
    printf("%s -->%d\n",name,a);
    printf("%s -->%d -->%f",name,a,b);
    
}