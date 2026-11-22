// 第三层分解
#include <istream>
#include <print>
#include <string>
#include <vector>
#include <istream>
using std::print;
using std::istream;
using std::string;
using std::istream;
using std::vector;
struct Grade;
using CourseGrade = vector<Grade>;
struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};

istream& operator>>(istream& is, Grade& g)
{
    print("  Reading a student grade... ");
    if (is) is >> g.name >> g.midterm >> g.final;
    if (is){
        for (double h;is >> h;)
            g.homework.push_back(h);

        if(is.eof()) {
            is.clear();
            print("Done!  {}\n", g.name);
        }
    }
    if(!is) print("Error!\n");
    return is;
}