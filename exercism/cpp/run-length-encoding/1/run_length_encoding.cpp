#include "run_length_encoding.h"
#include <string>
#include <iostream>
namespace run_length_encoding {

    std::string encode(std::string phrase) {
        if (phrase.size() == 0) return "";
        std::string result{};
        char firstCharInSeries = phrase.at(0);
        int counter{0};
        size_t i{0}; 
        for (char c : phrase) {
            if (c  == firstCharInSeries) {
                ++counter;            
            } else {
            // a new character was seen
                // if the prior counter was greater than one record to result
                if (counter > 1) {
                    result += std::to_string(counter);
                }
                // record the prior character
                result += firstCharInSeries;
                // reset counter and sentinel value
                counter = 1; 
                firstCharInSeries = c;
            }
            // output the last character
            if (i == phrase.size() -1) {
                result += c;
            }
            ++i;
        }

        return result;
    }

}  // namespace run_length_encoding
