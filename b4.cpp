#include <iostream.h>
#include <conio.h>
int factorial(int n)   // Recursive function
{
    if(n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);  // Recursive call
}
void main()
{
    clrscr();  // Clears the screen 
        int num, fact;
    cout << "Enter a positive integer: ";
    cin >> num;
    if(num < 0)
        cout << "Factorial is not defined for negative numbers.";
    else
    {
        fact = factorial(num);
        cout << "\nFactorial of " << num << " = " << fact;
    }
    getch();  
}
