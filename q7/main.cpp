#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <algorithm>

int main()
{
    std::string linetxt;
    int n;
    std::getline(std::cin, linetxt);
    n = std::stoi(linetxt);
    std::vector<int> weights;
    for (int i = 0; i < n; i++)
    {
        std::getline(std::cin, linetxt);
        weights.push_back(std::stoi(linetxt));
        // std::cout << linetxt << "\n";
    }

    int MAX_CHECKING = 2000 + *std::max_element(weights.begin(), weights.end());
    // std::cout << MAX_CHECKING << '\n';

    std::vector<bool> dp(MAX_CHECKING, false);
    // std::cout << "DP SIZE: " << dp.size() << '\n';
    dp[0] = true;
    // for (const auto &w : weights)
    // {
    //     std::cout << w << '\n';
    //     dp[w] = true;
    // }

    // std::cout << "HERE\n";

    for (const auto &w : weights)
    {
        for (int i = MAX_CHECKING - 1; i >= w; i--)
        {
            if (dp[i - w])
            {
                dp[i] = true;
            }
        }
    }

    // std::cout << "\n\n\n\n";
    // for (int i = 0; i < dp.size(); i++)
    //{
    //     std::cout << i << ": " << (dp[i] ? "true" : "false") << '\n';
    // }

    // std::cout << MAX_CHECKING << '\n';

    int i = 0;
    while ((1000 + i < MAX_CHECKING && !dp[1000 + i]) && (1000 - i >= 0 && !dp[1000 - i]))
    {
        i++;
        // std::cout << i << '\n';
    }

    // std::cout << "FOUND AT: " << i << '\n';

    if (dp[1000 + i])
    {
        std::cout << 1000 + i << '\n';
    }
    else if (dp[1000 - i])
    {
        std::cout << 1000 - i << '\n';
    }
}