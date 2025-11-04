#include<stdio.h>

int sum(int a, int b)
{
    return a+b;
}

void sub(int a, int b, int c)
{
    printf("the sum is %d\n", a-b-c);
}





int  main()
{//
 //int x,y;
 //scanf("%d %d", &x,&y);
 //printf("%d\n", sum(x,y));

 //sub(10,20,45);

 //char  ch;
 //for (ch = 'a'; ch <= 'z'; ch++)
// {
 //   printf("%c \n", ch);
// }
// 
 //int num;


 
  //  printf("Enter a number: ");
  //  scanf("%d", &num);

   //
   // printf("Multiplication table of %d:\n", num);
   // for (int i = 1; i <= 10; i++) {
  //      printf("%d x %d = %d\n", num, i, num * i);
  //  }


 int num, digit, sum = 0;

    
    printf("Enter a number: ");
    scanf("%d", &num);

    
    int temp = num;

   
    for (; temp > 0; temp /= 10) {
        digit = temp % 10;
        sum += digit;
    }

    // Display result
    printf("Sum of digits of %d is: %d\n", num, sum);







    return 0;
}