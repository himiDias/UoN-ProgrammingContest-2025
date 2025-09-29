#include <iostream>
#include <string>
#include <vector>
#include <ranges>
#include <algorithm>
#include <map>
#include <set>

int main()
{
    int n;
    int min = 0;
    std::cin >> n;
    std::vector<int> row1, row2;
    std::set<int> set1;

    for (int i = 0; i < n; i++)
    {
        int v;
        std::cin >> v;
        row1.push_back(v);
    }
    for (int i = 0; i < n; i++)
    {
        int v;
        std::cin >> v;
        row2.push_back(v);
    }

    for (int i = 0; i < n; i++)
    {
        if (set1.find(row1[i]) == set1.end())
        {
            set1.insert(row1[i]);
            if (i < n - 1)
            {
                if (row1[i + 1] > row1[i])
                {
                    min = std::max(min, row1[i]);
                }
            }
        }
        else
        {
            if (set1.size() >= 1 && *prev(set1.end()) > row1[i])
            {
                min = std::max(row1[i], min);
            }
            set1.erase(row1[i]);
        }
    }
    if (set1.size() >= 1 && *prev(set1.end()))
    {
        min = std::max(*prev(set1.end()), min);
    }
    set1.clear();

    for (int i = 0; i < n; i++)
    {
        if (set1.find(row2[i]) == set1.end())
        {
            set1.insert(row2[i]);
            if (i < n - 1)
            {
                if (row2[i + 1] > row2[i])
                {
                    min = std::max(min, row2[i]);
                }
            }
        }
        else
        {
            if (set1.size() >= 1 && *prev(set1.end()) > row2[i])
            {
                min = std::max(row2[i], min);
            }
            set1.erase(row2[i]);
        }
    }
    if (set1.size() >= 1 && *prev(set1.end()))
    {
        min = std::max(*prev(set1.end()), min);
    }

    std::cout << min << '\n';
}