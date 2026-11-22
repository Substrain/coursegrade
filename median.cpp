#include <string>
#include <vector>
#include <ranges>
#include<algorithm>
#include<numeric>
using std::vector;
using std::string;
struct Grade; //类型声明
using CourseGrade = vector<Grade>;

struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

template<typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

template<std::ranges::forward_range R>
    requires Numeric<std::ranges::range_value_t<R>>
double median(R&& data)
{
    auto temp = std::ranges::to<std::vector<double>>(data);

    if (temp.empty()) throw std::domain_error("median of an empty range");

    auto size = std::ssize(temp);
    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid);

    if (size % 2 != 0) { return *mid; }
    auto left_max = std::ranges::max_element(temp.begin(), mid);
    return std::midpoint(*mid,*left_max);
}

template double median<std::vector<double>&>(std::vector<double>&);

