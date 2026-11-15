#include "resistor_color.h"
#include <vector>
#include <unordered_map>
#include <string>
#include <iostream>
#include <algorithm>
#include <array>
#include <cstddef>

namespace resistor_color {

	template <typename T, std::size_t N>
	std::size_t index_of(const std::array<T, N>& arr, const T& value)
	{
		auto find_iter = std::find(arr.begin(), arr.end(), value);

		if (find_iter == arr.end())
			return N; // sentinel meaning “not found”

		return static_cast<std::size_t>(find_iter - arr.begin());
	}

    std::array<std::string, 10> colors_{ 
               "black",
               "brown",
               "red",
               "orange",
               "yellow",
               "green",
               "blue",
               "violet",
               "grey",
               "white"
    };

    int color_code(std::string color) 
    {
        auto decode = index_of(colors_, color); 
        return static_cast<int>(decode); 
    }

    std::vector<std::string> colors() 
    {
		return std::vector(colors_.begin(), colors_.end());
    }


}  // namespace resistor_color
