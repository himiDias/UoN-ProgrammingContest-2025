#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <map>
#include <algorithm>
int getClosest(std::vector<int> v, int val)
{
    int clos_dif = 1000;
    int ret;
    for (int i = v.size() - 1; i >= 0; i--)
    {
        int dif = abs(val - v[i]);
        if (dif < clos_dif)
        {
            clos_dif = dif;
            ret = v[i];
        }
    }

    return ret;
}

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

    std::sort(weights.begin(), weights.end(), [](int a, int b)
              { return a < b; });

    for (int i = 0; i < weights.size(); i++)
    {
        int current = weights[i];

        int dif = 1000 - current;

        while (dif > 0)
        {
            if (dif == 0 || std::binary_search(weights.begin(), weights.end(), dif))
            {
                std::cout << "1000" << "\n";
            }
            else
            {
                // totototototot
                // check both sides, get both sides do later
                int closest = getClosest(weights, dif);

                // std::cout << "Diff : " << dif << "Closest : " << getClosest(weights, dif) << "\n";
                dif -= closest;
            }
        }

        std::cout << weights[i] << "\n";
    }

    return 0;
}
