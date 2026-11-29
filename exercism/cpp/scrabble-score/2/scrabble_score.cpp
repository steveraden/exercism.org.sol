#include "scrabble_score.h"
#include <string>
#include <unordered_map>
#include <cctype>

namespace scrabble_score {
    std::unordered_map<char, int> letters = {
        {'A', 1},
        {'E', 1}, 
        {'I', 1}, 
        {'O', 1}, 
        {'U', 1}, 
        {'L', 1},
        {'N', 1}, 
        {'R', 1}, 
        {'S', 1}, 
        {'T', 1},
        {'D', 2},
        {'G', 2},
        {'B', 3},
        {'C', 3},
        {'M', 3},
        {'P', 3},
        {'F', 4},
        {'H', 4},
        {'V', 4},
        {'W', 4},
        {'Y', 4},
        {'K', 5},
        {'X', 8},
        {'J', 8},
        {'Q', 10},
        {'Z', 10}
    };

    int score_letter(const char &c) {
        return letters.at(std::toupper(c));
    }
    int score(std::string word) {
        int result{0};
        for(char &c: word) {
            if (std::isalpha(c)) {
                result += score_letter(c);
            }
        }
        return result;
    }

}  // namespace scrabble_score
