#include <iostream>
#include <cmath>

using namespace std;

double f(const int i)
{
    double sin_i = sin(1 * i);
    return cos(sin_i) / (1 + sin_i * sin_i);
}

double S0(const int K, const int N)
{
    double s = 0;
    for (int i = K; i <= N; i++)
        s += f(i);
    return s;
}

double S1(const int K, const int N, const int i)
{
    if (i > N)
        return 0;
    else
        return f(i) + S1(K, N, i + 1);
}

double S2(const int K, const int N, const int i)
{
    if (i < K)
        return 0;
    else
        return f(i) + S2(K, N, i - 1);
}

double S3(const int K, const int N, const int i, double t)
{
    if (i > N)
        return t;
    else
        return S3(K, N, i + 1, t + f(i));
}

double S4(const int K, const int N, const int i, double t)
{
    if (i < K)
        return t;
    else
        return S4(K, N, i - 1, t + f(i));
}

int main()
{
    int K, N;
    cout << "K (Start index) = "; cin >> K;
    cout << "N (End index) = "; cin >> N;

    cout << "(iter) S0 = " << S0(K, N) << endl;
    cout << "(rec up ++) S1 = " << S1(K, N, K) << endl;
    cout << "(rec up --) S2 = " << S2(K, N, N) << endl;
    cout << "(rec down ++) S3 = " << S3(K, N, K, 0) << endl;
    cout << "(rec down --) S4 = " << S4(K, N, N, 0) << endl;

    return 0;
}