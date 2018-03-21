#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    assert(maximum_sum({-3,-2,-7},2)==-5);
    assert(longest_unique("abba")==2 && longest_unique("")==0);
}
