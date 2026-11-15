#include "etl.h"
#include <vector> 
#include <map>
#include <iostream>
#include <cctype>
namespace etl {

    std::map<char, int> transform(std::map<int, std::vector<char>> weights)
    {
        std::map<char, int> flat_weights{};
        for (auto &[value, letter_list] : weights) {
            for(char c : letter_list) 
            {
                flat_weights.insert({std::tolower(c), value});
            }
        }
        return flat_weights;
    }
}  // namespace etl
