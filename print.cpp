import std;
using std::vector;
using std::string;

//顶层分解
struct Grade; //类型声明
using CourseGrade = vector<Grade>; //类型别名

void print(CourseGrade& cg)
{
    // todo
}

struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};