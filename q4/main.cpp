#include <iostream>
#include <string>
#include <cmath>
#include <map>

int main()
{
    std::string linetxt;
    int n;
    std::getline(std::cin, linetxt);
    n = std::stoi(linetxt);
    std::map<int, char> dict;

    for (int j = 0; j < n; j++)
    {
        std::getline(std::cin, linetxt);
        int count = 0;
        // std::cout << "LINE: " << linetxt << '\n';
        for (int i = 0; i <= 25; i++)
        {
            dict[i] = ' ';
        }
        for (int index = 0; index < linetxt.length(); index++)
        {
            int char_asc = int(std::tolower(linetxt[index]));

            // std::cout << "TEST :" << char_asc << "\n";

            if (char_asc >= 'a' && char_asc <= 'z')
            {
                char_asc -= 97;
                if (dict[char_asc] == ' ')
                {
                    // std::cout << "COUNT INCREASED FROM: " << std::string{(char)('a' + char_asc)} << '\n';
                    dict[char_asc] = std::tolower(linetxt[index]);
                    count += 1;
                }
            }
        }
        // std::cout << "COUNT : " << count << "\n";
        if (count == 26)
        {
            std::cout << "pangram" << std::endl;
            // return 0;
        }
        else
        {

            std::string result = "";
            for (int i = 0; i <= 25; i++)
            {
                if (dict[i] == ' ')
                {
                    result += ('a' + i);
                }
            }
            std::cout << "missing " << result << std::endl;
        }
    }
}