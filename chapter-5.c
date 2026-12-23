/*
Q1Check whether a number is a palindrome.
Q2Check whether a number is an Armstrong number.
Q3Check whether a number is prime.
Q4Print all prime numbers in a range.
Q5Find the factorial of a number.
Q6Find the GCD of two numbers.
Q7Find the LCM of two numbers.
Q8Generate the Fibonacci series.
Q9Check whether a number is a perfect number.
Q10Check whether a number is a strong number.
*/

#include <stdio.h>

// 1, check whether a number is a palindrome
//A Palindrome Number is a number that remains the same when its digits are reversed.

/*
#include <stdio.h>
int palindrome(int a);
int main()
{
    int n;
    printf("enter any No: ");
    scanf("%d",&n);
    palindrome(n);
    return 0;
}
int palindrome(int a)
{
    int rev = 0;
    int res = a;

    while (a > 0)
    {
        int ldigit = a % 10;
        rev = rev * 10 + ldigit;
        a = a / 10;
    }

    if (res == rev)
    {
        printf("The no %d is palindrome\n", res);
    }
    else
    {
        printf("The no %d is not a palindrome\n", res);
    }

    return 0;
}
*/

// 2. check whether the no is armstrong
/*
//An Armstrong number is a number that is equal to the sum of its digits, where each digit is raised to the power of the total number of digits in that number.
//It is also called a Narcissistic Number.

#include <stdio.h>
#include <math.h>
void armstrong(int a);
int main()
{
    int n;
    printf("enter any No: ");
    scanf("%d",&n);
    armstrong(n);
    return 0;
}
/*

*/
/*
void armstrong(int a)
{
  
    int sum = 0;
    int res = a;
    int count = 0;
    int temp = a;

    while(temp>0)
    {
        count++;
        temp = temp/10;
    }

 // Calculate Armstrong sum
    while (a > 0)
    {
        int ldigit = a % 10;
        sum = sum + pow(ldigit, count);
        a = a / 10;
    }

    if (res == sum)
    {
        printf("%d is an Armstrong number\n", res);	Module Manufacturer ID: Bank 1, Hex 0x2C

    }
    else
    {
        printf("%d is not an Armstrong number\n", res);
    } 
}
*/

//3.check whether no is a prime
//a prime number is divisible only by 1 and itself.

/*
#include <stdio.h>
void prime(int a);
int main()
{
    //A Prime Number is a natural number greater than 1 that has exactly two distinct factors: 1 and itself.
    int n;
    printf("Enter any No: ");
    scanf("%d",&n);
    prime(n);
}
void prime(int a)
{
   int res = a;
   int count = 0;
  
    for(int i=1;i<=a;i++)
    {
    if(a%i==0)
    {
      count++;
    }
    }
   
   if (count==2)
   printf("%d is a prime. \n",res);
   else
   printf("%d is not a prime \n",res);
}
*/

//Q4 Print all prime numbers in a range.

/*
#include<stdio.h>
void range_p(int a);
int main()
{
    int n;
    printf("enter any No: ");
    scanf("%d",&n);
    range_p(n);
}
void range_p(int a)
{	Module Manufacturer ID: Bank 1, Hex 0x2C

   int res = a;
  

    for(int i=0;i<=a;i++)
    {
    int count = 0;
    for(int j=1;j<=i;j++)
    {
    
    if(i%j==0)
    {
        count++;
    }
    }
   if (count==2)
   printf("%d is a prime. \n",i);
   else
   printf("%d is not a prime \n",i);
    }   
}
*/

// 5. Find the factorial of a number.
//The factorial of a number is the product of all positive integers from 1 up to that number.

/*
#include <stdio.h>
void factorial(int a);
int main()
{
    int n;
    printf("Enter any No; ");
    scanf("%d",&n);
    factorial(n);
}
void factorial(int a)
{
    int fact=1;
    for(int i=1;i<=a;i++)
    {
        fact = i * fact;
        
    }
    printf("factorial of %d is %d \n",a,fact);
}

*/

//6. Find the GCD of two numbers.
//GCD (Greatest Common Divisor) is the largest positive integer that divides two or more numbers exactly, without leaving a remainder.
/*
void gcd(int a,int b);
int main()
{
    int m,n;
    printf("Enter any Two Number: ");
    scanf("%d %d",&m,&n);
    gcd(m,n);
}
void gcd(int a, int b)
{
    int fact_1[50], fact_2[50];
    int x = 0, y = 0;

    for (int i = 1; i <= a; i++)
    {
        if (a % i == 0)
        {
            fact_1[x] = i;
            x++;
        }
    }

    for (int i = 1; i <= b; i++)
    {
        if (b % i == 0)
        {
            fact_2[y] = i;
            y++;
        }
    }

    int greatest = 0;

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            if (fact_1[i] == fact_2[j])
            {
                if (fact_1[i] > greatest)
                {
                    greatest = fact_1[i];
                }
            }
        }
    }

    printf("GCD = %d\n", greatest);
}
*/


//7. Find the LCM of two numbers.
//LCM (Least Common Multiple) is the smallest positive number that is exactly divisible by two or more given numbers.
/*
void lcm(int a,int b);
int main()
{
int m,n;
    printf("Enter any Two Number: ");
    scanf("%d %d",&m,&n);
    lcm(m,n);
}
void lcm(int a,int b)
{
    int lcm,res_1,res_2;
    res_1=a;
    res_2=b;
  while (b != 0)
    {
        int rem = a % b;
        a = b;
        b = rem;
    }
    
    lcm =(res_1*res_2)/a;
    printf("the lcm of %d and %d is %d \n",res_1,res_2,lcm);
}
*/

//8. Generate the Fibonacci series.
//The Fibonacci series is a sequence of numbers in which each number is the sum of the previous two numbers.

/*
int main()
{
    int n,m;
    n=0;//first no
    m=1;//first no
    int c;//input for the endpoint of the series
    int sum;
    printf("Enter any No: ");
    scanf("%d",&c);
    
    for(int i=0;i<=c;i++)
    {
        

        sum=n+m;
        if (sum>c)
        break;
        printf("%d and %d sum of the previous two no is %d \n",n,m,sum);
        n=m;
        m=sum;
        
    }

}
*/

//9. Check whether a number is a perfect number.
//A Perfect Number is a positive integer that is equal to the sum of all its proper divisors (positive factors excluding the number itself).

/*
int main()
{
    int n,div,sum =0;
    int i =1;
    printf("Enter any No: ");
    scanf("%d",&n);
    for(i=1;i<n;i++)
    {
        div = n % i;

        if (div == 0)
        sum = i + sum;
        
    }
 if(sum==n && n>0)
 {
    
    printf("%d is a perfect No. \n",n);
 }
 else
 {
    printf("%d is not a perfect No \n",n);
 }
}
*/

//10. Check whether a number is a strong number.
//A Strong Number is a number whose sum of the factorials of its individual digits is equal to the original number.
int main()
{
int n,temp,sum=0,l_digit,fact;
printf("Enter the No: ");
scanf("%d",&n);
temp = n;
while(n>0)
{
    l_digit=n%10;
    fact = 1;
    for(int i=1;i<=l_digit;i++)
    {
        fact = fact * i;
        
    }
    sum = sum + fact;
    n=n/10; 
}
if(sum==temp)
{
    printf("%d is a strong No. \n",temp);
}
else
{
    printf("%d is not a storng No. \n",temp);
}
}
