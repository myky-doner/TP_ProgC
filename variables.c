#include <stdio.h>

int main() {
    int a = -1234;
    unsigned int b = 1234;
    short c = -12;
    unsigned short d = 12;
    long int e = -123456789;
    unsigned long int f = 123456789;
    long long int g = -123456789123456789;
    unsigned long long int h = 123456789123456789;
    signed char i = 'I';
    unsigned char j = 'J';
    float k = 1.2345f;
    double l = 1.23456789;
    long double m = 1.23456789123456789L;

    printf("Entier signé = %d\n", a);
    printf("Entier non signé = %u\n", b);
    printf("Short signé = %hd\n", c);
    printf("Short non signé = %hu\n", d);
    printf("Long int signé = %ld\n", e);
    printf("Long int non signé = %lu\n", f);
    printf("Long long int signé = %lld\n", g);
    printf("Long long int non signé = %llu\n", h);
    printf("Char signé = %c\n", i);
    printf("Char non signé = %c\n", j);
    printf("Float = %f\n", k);
    printf("Double = %f\n", l);
    printf("Long double = %Lf\n", m);

    return 0;
}