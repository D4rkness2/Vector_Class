#include <iostream>
#include <ctime>

int main()
{
    const int N = 5;  
    int arr[N][N];

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            arr[i][j] = i + j;
        }
    }

    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++)
        {
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }

    time_t Now = time(nullptr);
    tm ltm;
    localtime_s(&ltm, &Now);

    int day = ltm.tm_mday;
    int index = day % N;

    std::cout << "\nToday day: " << day << std::endl;
    std::cout << "Row index = day % N = " << day << " % " << N << " = " << index << std::endl;

    int sum = 0;
    for (int j = 0; j < N; j++) 
    {
        sum += arr[index][j];
    }

    std::cout << "Sum of row " << index << " = " << sum << std::endl;

    return 0;
}