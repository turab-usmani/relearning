//volatility estimator

#include <cmath>
#include <iostream>
#include <string>
#include <vector>
#include <sstream>


std::vector<double> split(const std::string& str, char delimiter) {
    std::vector<double> tokens;
    std::string token;
    std::istringstream tokenStream(str);

    while (std::getline(tokenStream, token, delimiter)) {
        tokens.push_back(std::stof(token));
    }
    return tokens;
}


template <typename T>
void print_vector(const std::vector<T>& vec) {
    for (const auto& item : vec) {
        std::cout << item << " ";
    }
    std::cout << '\n';
}

int main() {

    std::string input;
    std::getline(std::cin, input);

    double e = std::exp(1.0);
    double total_simple = 1.0;
    double total_log = 0.0;
    double mean_daily_return = 0.0;
    double std_dev = 0.0;
    double annualized_vol = 0.0;

    std::vector<double> prices = split(input, ',');
    std::vector<double> simple_returns;
    std::vector<double> log_returns;

    // for (double f : prices) {
    //     std::cout << f << ' ' ;
    // }
    
    // std::cout << "Vector size is " << prices.size() << '\n';

    for (int x = 0; x < prices.size() - 1; x++) {

        simple_returns.push_back( (prices[x+1] - prices[x]) /prices[x]);
        log_returns.push_back ( (std::log(prices[x+1]/ prices[x])));
                
    }

    print_vector(simple_returns);
    print_vector(log_returns);


    for (const double c : simple_returns) {
        
        total_simple *= (1+c);

    }

    total_simple = total_simple - 1;
    
    
    for (const double c : log_returns) {

        total_log += c;
    }

    //total_log = std::exp(total_log);

    

    //std::cout << "Total simple " << total_simple << '\n';

    //std::cout << "Total log " << total_log << '\n';

    mean_daily_return = total_log / log_returns.size();

    std::cout << "mean daily return : " << mean_daily_return << "\n";

    //calculate standard deviation

    for (const double c : log_returns) {

        std_dev += (c-mean_daily_return) *  (c-mean_daily_return);
    }

    std_dev = std::sqrt(std_dev / log_returns.size());


    annualized_vol = std_dev * std::sqrt(252);

    std::cout << "standard deviation is : " << std_dev << " annualzied volatility is " << annualized_vol << '\n';






    return 0;
}