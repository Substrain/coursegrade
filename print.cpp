#include<vector>
#include<string>
#include<print>
using std::vector;
using std::string;
using std::print;

struct Grade; //类型声明
using CourseGrade = vector<Grade>; //类型别名
struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

void print(CourseGrade& cg)
{
    print("Course: {}\nCredit: {}\n", "software construction and implementation", 5);
    print("name      total\n");
    for(auto &g: cg){
        print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}

