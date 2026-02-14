#include<stdio.h>
#include<string.h>
struct person{
    int height;
    float weight;
    char name[50];
}p1;

int main(){
    //Primitive
    int a = 2;
    float b = 3.5;
    char c = 'H';
    double d = 3.23;
    //Non-Primitive
    int arr[] = {1, 2, 3};
    p1.height = 176;
    p1.weight = 90.3;
    strcpy(p1.name, "Harshil");
    //Output
    printf("For Primitive Data Type :\n\n");
    printf("a = %d and address is %p\n", a, &a);
    printf("a = %f and address is %p\n", b, &b);
    printf("a = %c and address is %p\n", c, &c);
    printf("a = %lf and address is %p\n", d, &d);

    printf("For Non-Primitive Data Type :\n\n");
    printf("arr = %d %d %d and address is %p\n", arr[0], arr[1], arr[2], &arr);
    printf("Height = %d and address is %p\n", p1.height, &p1.height);
    printf("Weight = %f and address is %p\n", p1.weight, &p1.weight);
    printf("Name = %s and address is %p\n", p1.name, &p1.name);

}