/*
tranform any number int which has even length into int1 and int2
if int1 = int2 => add int into vector
*/
#include<string>
#include<vector>
#include<iostream>

using std::string, std::vector, std::cin, std::cout, std::getline, std::to_string;

bool is_invalid_id(long long id){

    string s = to_string(id);
    string t = s + s;
    return t.find(s, 1) != s.size();
}

/*
need to get all the numbers from the range x-y into our vector
let't say 1234-4321
*/

vector<long long> get_all_numbers(string ranges){
    /*
    how to get all numbers form a string
    we need to find the -
    then use 1 for loop -> done
    */
    vector<long long> res {};
    size_t pos = ranges.find('-');
    if (pos != std::string::npos){
        std::string left = ranges.substr(0, pos);
        std::string right = ranges.substr(pos+1);
        long long int_l = std::stoll(left);
        long long int_r = std::stoll(right);
        for (long long start = int_l; start <= int_r; ++start){
            res.push_back(start);
        }
    }
    return res;
}

vector<long long> get_invalid_list(vector<long long> list){
    vector<long long> invalid_list{};
    for (const auto& item: list){
        if (is_invalid_id(item)){
            invalid_list.push_back(item);
        }
    }
    return invalid_list;
}
    

int main(){
    //vector<int> get_all_numbers(string ranges){
    vector<long long> inputs;
    string line;
    while(getline(cin, line)){
        if (!line.empty()){
            vector<long long> tmp = get_all_numbers(line);
            inputs.insert(inputs.end(), tmp.begin(), tmp.end());
        }
    }
    vector<long long> invalid_inputs = get_invalid_list(inputs);
    long long sum = 0;
    for (const long long& item: invalid_inputs){
        sum += item;
    }
    std::cout << sum << "\n";
}
