//pattern recognition 
//solve as many problems as you can till 1st of jan
/*
Q1Print a solid square star pattern.
Q2Print a right-angled triangle star pattern.
Q3Print an inverted right-angled triangle.
Q4Print a pyramid star pattern.
Q5Print an inverted pyramid.
Q6Print a diamond star pattern.
Q7Print a hollow square pattern.
Q8Print a number triangle.
Q9Print Floyd's triangle.
Q10Print Pascal's triangle.
*/
#include<stdio.h>

//1. Print a solid square star pattern.

/*
int main()
{
    int n,m;
    printf("Enter the sides you want to create: ");
    scanf("%d",&n);
    for(int i = 0;i < n; i++)
    {
        for(int j = 0;j < n; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
*/
//2. Print a right-angled triangle star pattern.

/*
int main()
{
    int n;
    printf("Emter the length of the right angle tringle: ");
    scanf("%d",&n);
    for(int i = 1;i <= n;i++)
    {
           printf("\n");
        for(int j = 1;j <= i;j++)
        {
            printf("* ");
         
        }
    }
    printf("\n");
}
*/

//3. Print an inverted right-angled triangle.

/*
int main()
{
    int n;
    printf("Emter the length of the right angle tringle: ");
    scanf("%d",&n);
    for(int i = 1;i <= n;i++)
    {
         printf("\n");
        for(int j = i;j <= n;j++)
        {
             printf("* ");  
        }
    }
    printf("\n");
}
    */

// 4. Print a pyramid star pattern.
/*
int main()
{
    int n;
    printf("Enter the length of the triangle: ");
    scanf("%d",&n);
    //rows
    for(int i = 1;i <= n;i++)
    {
        //spaces
        for(int space = 1;space <= n -i;space++)
        {
            printf(" ");
        }
        //printf stars
        for(int j = 1;j <= 2*i - 1;j++)
        {
            printf("* ");
        }
printf("\n");
    }

}
*/

//5. print an equilateral triangle

/*
int main()
{
    int n;
    printf("Enter side for triangle: ");
    scanf("%d",&n);
    //rows
    for(int i=1;i<=n;i++)
    {
        //space
        for(int j = 1;j <= n - i;j++)
        {
             printf(" ");
        }
        for (int k = 1;k<=i;k++)
        {
            printf("* ");
            
        }
       printf("\n");
    }
}
*/

//6. Print an inverted pyramid.
/*
int main()
{
    int n;
    int i,j,k;
    printf("Enter the side of the triangle: ");
    scanf("%d",&n);
    //rows
    for( i = 1;i <= n;i++)
    {
        //spaces
        for( j = 1;j <= 2*i - 2;j++)
        {
            printf(" ");
        }
        //ptint stars
        for( k = 1;k <= 2*n-2*i+1;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
}
*/

//7. Print a diamond star pattern.
/*
int main()
{
    //upper half of the diamond 

    int n = 5;
    for(int i = 1;i <= n;i++)
    {
        //space
        for(int j = 1;j <= n - i;j++)
        {
            printf(" ");
        }
        //print stars
        for(int k = 1;k <= i;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    //lower half of the diamond

    for(int i = n-1;i >= 1;i--)
    {
        //space
        for(int j =1;j <= n - i;j++)
        {
            printf(" ");
        }
        //print stars
        for(int k = 1;k <= i;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
 return 0;
}
 */

 //8. Print a hollow square pattern.
/*
 int main()
 {
    int n;
    printf("Enter side for square: ");
    scanf("%d",&n);
    //for rows
    for(int i = 1;i <= n;i++)
    {
        //for columns
        for(int j = 1;j <= n;j++)
        {
            //for printing stars and hollow space
            if(i==1||i==n||j==1||j==n)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
 }
*/

//9. Print a number triangle.
/*

int main()
{
    int n;
    printf("Enter the length of the triangle: ");
    scanf("%d",&n);
    //rows
    for(int i = 1;i <= n;i++)
    {
        //space
        for(int j = 1;j <= n - i;j++)
        {
            printf(" ");
        }
        
        {
            //printing pattern
            for(int k = 1;k <= i;k++)
            {
                //printing numbers
                printf("%d ",k);
            }
            
        }
       printf("\n");
    }
     
}
*/

//10. printf floyds triangle 

/*
int main()
{
    int n;
    printf("Enter the length of the triangle: ");
    scanf("%d",&n);
    int num =1;
    //rows
    for(int i = 1;i <= n;i++)
    {
        //space
        for(int j = 1;j <= n - i;j++)
        {
            printf(" ");
        }
        
        {
            //printing pattern
            for(int k = 1;k <= i;k++)
            {
                        printf("%d ",num);
                        num++;
                //printing numbers
            }
            
        }
       printf("\n");
    }
}
*/

//11. print pascals triangle
int factorial(int num)
{
    int fact = 1;

    for(int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to calculate combination
int combination(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}
int main()
{
    int n;
    printf("Enter the length of the triangle: ");
    scanf("%d",&n);
    
    //rows
    for(int i = 0;i <= n;i++)
    {
        //space
        for(int j = 0;j <= n - i-1;j++)
        {
            printf(" ");
        }
        
        {
            //printing pattern
            for(int j = 0;j <= i;j++)
            {
                        printf("%d ", combination(i,j));
                //printing numbers
            }
        }
       printf("\n");
    }
}

