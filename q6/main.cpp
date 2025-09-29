#include <iostream>
#include <vector>

int main()
{
    int length, height;
    std::cin >> length >> height;

    int n;

    std::vector<int> stalagmites(height + 1, 0), stalagtites(height + 1, 0);
    for (int i = 0; i < length / 2; i++)
    {
        std::cin >> n;
        stalagmites[n]++;
        std::cin >> n;
        std::vector<int> stalagmites(height + 1, 0), stalagtites(height + 1, 0);
        for (int i = 0; i < length; i++)
        {
            std::cin >> n;
            if (i % 2 == 0)
                stalagmites[n]++;
            else
                stalagtites[n]++;
        }
        std::cout << "\n\n";
        std::cout << "STALAGTITES: ";
        for (const auto &v : stalagtites)
        {
            std::cout << v << " ";
        }
        std::cout << "\n\n";

        std::vector<int> mite_total(height + 1, 0);
        std::vector<int> tite_total(height + 1, 0);

        // Calculate cumulative sums for stalagmites (from bottom up)
        mite_total[height] = stalagmites[height];
        for (int i = height - 1; i >= 1; i--)
        {
            mite_total[i] = mite_total[i + 1] + stalagmites[i];
        }

        // Calculate cumulative sums for stalagtites (from top down)
        tite_total[1] = stalagtites[1];
        for (int i = 2; i <= height; i++)
        {
            tite_total[i] = tite_total[i - 1] + stalagtites[i];
        }
        //
        //
        //
        //
        //
        //
        //

        std::cout << "MITE_TOTAL: ";
        for (const auto &v : mite_total)
        {
            std::cout << v << " ";
        }
        std::cout << "\n\n";

        std::cout << "TITE_TOTAL: ";
        for (const auto &v : tite_total)
        {
            std::cout << v << " ";
        }
        std::cout << "\n\n";

        //
        //
        //
        //
        //
        //
        //
        //
        //
        //

        int min = length + 1;
        int num = 0;

        for (int i = 1; i <= height; i++)
        {
            int tot = tite_total[height - i + 1] + mite_total[i];
            if (tot < min)
            {
                for (int i = 1; i <= height; i++)
                {
                    int tot = mite_total[i] + tite_total[height - i + 1];
                    if (tot < min)
                    {
                        min = tot;
                        num = 1;
                    }
                    else if (tot == min)
                    {
                        num++;
                    }
                }
            }
        }
        std::cout << min << " " << num << "\n";
    }
}