#pragma once

#include <algorithm>
#include <numeric>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <vector>

namespace practice {

inline long long maximum_sum(const std::vector<int>& a, std::size_t width) {
    if (width == 0 || width > a.size()) throw std::invalid_argument("Invalid width");
    auto sum = std::accumulate(a.begin(), a.begin() + width, 0LL);
    auto best = sum;
    for (auto i = width; i < a.size(); ++i) {
        sum += static_cast<long long>(a[i]) - a[i-width];
        best = std::max(best, sum);
    }
    return best;
}
inline std::size_t longest_unique(const std::string& text) {
    std::unordered_map<char,std::size_t> after;
    std::size_t left = 0, best = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        left = std::max(left, after[text[i]]);
        after[text[i]] = i + 1;
        best = std::max(best, i + 1 - left);
    }
    return best;
}

} // namespace practice
