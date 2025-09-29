#include <iostream>
#include <string>
#include <cmath>

int main()
{
    std::string linetxt;
    int n;
    std::cin >> n;
    for (int ii = 0; ii < n; ii++)
    {
        std::cin >> linetxt;
        int len = linetxt.length();
        int width = std::sqrt(len);
        std::string out = "";
        for (int i = width - 1; i >= 0; i--)
        {
            for (int j = i; j < len; j += width)
            {
                out += linetxt[j];
            }
        }
        std::cout << out << '\n';
    }
}