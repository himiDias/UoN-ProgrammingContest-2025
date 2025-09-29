#include <iostream>
#include <string>
#include <cmath>

int main()
{
    std::string linetxt;
    int n;
    std::cin >> n;
    std::cout << "Gnomes:" << std::endl;
     for (int i=0; i < n; i++){
        int a,b,c;
        std::cin >> a >> b >> c;

        if (a >= b && b >=c){
            std::cout << "Ordered";
        }else if (a <= b && b <=c){
            std::cout << "Ordered";
        }else{
            std::cout << "Unordered";
        }
        std::cout << std::endl;
     }
}