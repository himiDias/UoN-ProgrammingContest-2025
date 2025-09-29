#include <iostream>
#include <string>
#include <vector>
#include <ranges>
#include <algorithm>

int main()
{
    int n, r;
    std::cin >> n >> r;
    std::vector<int> arr;
    if (n == r)
    {
        std::cout << "too late\n";
        return 0;
    }
    if (r == 0)
    {
        std::cout << 1 << '\n';
        return 0;
    }
    for (int i = 0; i < r; i++)
    {
        int v;
        std::cin >> v;
        arr.push_back(v);
    }

    std::sort(arr.begin(), arr.end());

    int i = 1;
    while (i <= r)
    {
        if (i != arr[i - 1])
        {
            std::cout << i << '\n';
            return 0;
        }

        i++;
    }

    std::cout << i << '\n';
}