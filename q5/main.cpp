#include <iostream>
#include <string>
#include <vector>
#include <ranges>
#include <algorithm>

int main()
{
    int n;
    std::cin >> n;
    std::vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        int v;
        std::cin >> v;
        arr.push_back(v);
    }

    std::sort(arr.begin(), arr.end(), std::greater());

    for (int i = 1; i <= n; i++)
    {
        if (i > arr[i - 1])
        {
            std::cout << i - 1 << '\n';
            return 0;
        }
        else if (i == arr[i])
        {
            std::cout << i << '\n';
            return 0;
        }
    }
    std::cout << n << '\n';
    return 0;
}