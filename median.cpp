//find the median of a vector
#include "Grade.h"

#include <algorithm>
#include <iterator>
#include <numeric>
#include <ranges>
#include <stdexcept>
#include <vector>

double median(const std::vector<double>& data)
{
    if (data.empty())
        throw std::domain_error("median of an empty range");

    auto temp = data;
    auto size = std::ssize(temp);
    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid);

    if (size % 2 != 0)
        return *mid;

    auto left_max = std::ranges::max_element(temp.begin(), mid);
    return std::midpoint(*mid, *left_max);
}
