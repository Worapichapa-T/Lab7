#include<stdio.h>
double functionM(void);
int functionN(int n, double x);
double functionO(double, int, double, int); 
double functionP(int a, int n, int b, int c);
 
int main(void) {
  	int a=1, b=2, c, d=4, e;
  	double r=1.5, s=2.5, t=0.0, u, v=0.5;
  	functionM();
    a = functionM();
    b = functionN(a, b);
    //printf("%d",b);
    r = functionO(r,a,s,b);
    //printf("%lf",r);
    s = functionP(a,b,c,d,e); // not enough parameter to collect
//    printf("%d",s);
    u = functionM();
    c = d + functionN(r,s);
//    printf("%d",c);
    t = s * functionO(r, a, r, a); //wrong functionO
    
    a = v + functionP(r, s, t, t);
//    printf("%lf",(double)a); //a must be double
    printf("%lf",functionP(functionN(a, a), s, t, t+r));
    v = functionP(functionN(a, a), s, t, t+r);
	printf("%lf",v);
}
double functionM(void){
	printf("hello\n");
}
int functionN(int n, double x){
	return n+x; 
}
double functionO(double, int, double, int){
	
}
double functionP(int a, int n, int b, int c){
	return a+n+b+c;
}
