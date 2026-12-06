//volatility estimator


#include <iostream>
#include <string>
#include <vector>
#include <sstream>


std::vector<float> split(const std::string& str, char delimiter) {
    std::vector<float> tokens;
    std::string token;
    std::istringstream tokenStream(str);

    while (std::getline(tokenStream, token, delimiter)) {
        tokens.push_back(std::stof(token));
    }
    return tokens;
}


int main() {

    std::string input;
    std::cin >> input;

    std::vector<float> prices = split(input, ',');

    for (float f : prices) {
        std::cout << f << ' ' ;
    }
    
    std::cout << "Vector size is " << prices.size() << '\n';


    return 0;
}