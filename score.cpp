#include <vector>
#include <string>

using std::string;
using std::vector;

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

double median(R&& data);
double score(Grade& g)
{ return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework); }