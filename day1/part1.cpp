#include <string>
#include <vector>
#include <iostream>
#include <fstream>

using std::vector, std::string;

int numbers_point_at_zero(vector<string> inputs){
    int res = 0;
    int start = 50;
    vector<int> test_num {};
    test_num.reserve(inputs.size());
    for (const auto& s: inputs){
        int value = stoi(s.substr(1));
        if (s[0]=='L') value = -value;
        test_num.push_back(value);
    }
    for (int& number: test_num){
        start += number;
        if (start%100==0){
            res+=1;
        }
    }
    return res;
}
int main(){
    vector<string> inputs;
    string line;
    while (std::getline(std::cin, line)){
        if (!line.empty())
            inputs.push_back(line);
    }
    std::cout << numbers_point_at_zero(inputs) << "\n";
}
// run with g part1.cpp -o part1 && ./part1 < input.txt
