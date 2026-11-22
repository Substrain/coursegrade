//自顶向下分解
//Created by Meng Fanzhe, Sat Nov 21
#include <vector>
#include <string>
#include <print>
#include <exception>

using std::vector;
using std::string;
using std::exception;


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

extern void read(CourseGrade& cg);
extern void computeSort(CourseGrade& cg);
extern void print(CourseGrade& cg);

int main()
{
    CourseGrade courseGrade;
    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const exception& e) {
        std::print("error: {}\n", e.what());
    } catch (...) {
        std::print("Other error!\n");
    }

    return 0;
}



