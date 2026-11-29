#include "sum_of_multiples.h"
#include <vector>
#include <cstdlib>
#include <set>
#include <numeric>

namespace sum_of_multiples {
    std::vector<int> multiples(int item, int level)
    {
        std::vector<int> result;
        if (item <= 0) {
            return result;
        }
        for (int multiple = 1; multiple * item < level; ++multiple) {
            result.push_back(multiple * item);
        }
        return result;
    }
    
    int to(std::vector<int> items,  int level) {
        std::set<int> unique_multiples;
        for(auto item : items) {
            auto list_of_mults = multiples(item, level);
            unique_multiples.insert(list_of_mults.begin(),
                       list_of_mults.end());
        }
    
        return std::accumulate(unique_multiples.begin(),
                              unique_multiples.end(),
                              0);
    }

   
}  // namespace sum_of_multiples
