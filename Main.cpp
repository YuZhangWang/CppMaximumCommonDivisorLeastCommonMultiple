/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:07:10
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

int main()
{
    int M, N, I;
    int Temp, R = 1;
    cin >> M >> N;

    if (M < N)
    {
        Temp = M;
        M = N;
        N = Temp;
    }

    for (I = M; I > 0; I++)
    {
        if (I % M == 0 && I % N == 0)
        {
            break;
        }
    }

    while (R != 0)
    {
        R = M % N;
        M = N;
        N = R;
    }

    cout << M << endl << I;
    return 0;
}