#include <stdio.h>
#include <locale.h>

//재귀적 방법
long long fibo_recursive(int n) 
{
    if (n <= 1) return n;
    return fibo_recursive(n - 1) + fibo_recursive(n - 2);
}

//순환적 방법
long long fibo_iterative(int n) 
{
    if (n <= 1) return n;
    long long a = 0, b = 1, temp;
    for (int i = 2; i <= n; i++) 
    {
        temp = a + b;
        a = b;
        b = temp;
    }
    return b;
}

int main() 
{
    printf("%-5s | %-20s | %-20s\n", "N", "순환적 결과", "재귀적 결과");

    for (int i = 1; i <= 45; i++) 
    {
        long long res_iter = fibo_iterative(i);
        long long res_recur = fibo_recursive(i);

        printf("%-5d | %-20lld | %-20lld\n", i, res_iter, res_recur);
    }
    
    return 0;
}