// Lab_04_1.cpp
// Лабораторна робота № 4.1 «Цикли»
// Варіант 1

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int k, N, i;
    double S, denominator;

    cout << "k = ";
    cin >> k;
    cout << "N = ";
    cin >> N;

    if (k > N || (k == 0 && N == 0))
    {
        cout << "Incorrect input" << endl;
        return 0;
    }

    denominator = 1.0 * k * k + 1.0 * N * N;

    // 1. while
    S = 0;
    i = k;
    while (i <= N)
    {
        S += 1.0 * i * i / denominator;
        i++;
    }
    cout << "while: " << setprecision(10) << S << endl;

    // 2. do...while
    S = 0;
    i = k;
    do
    {
        S += 1.0 * i * i / denominator;
        i++;
    } while (i <= N);
    cout << "do...while: " << S << endl;

    // 3. for, index increases
    S = 0;
    for (i = k; i <= N; i++)
    {
        S += 1.0 * i * i / denominator;
    }
    cout << "for increasing: " << S << endl;

    // 4. for, index decreases
    S = 0;
    for (i = N; i >= k; i--)
    {
        S += 1.0 * i * i / denominator;
    }
    cout << "for decreasing: " << S << endl;

    return 0;
}