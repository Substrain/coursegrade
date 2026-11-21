//自顶向下分解
//Created by Meng Fanzhe, Sat Nov 21.
import std;
using std::vector;
using std::string;

struct Grade; //类型声明
using CourseGrade = vector<Grade>; //类型别名

extern void read(CourseGrade& cg);
extern void computeSort(CourseGrade& cg);
extern void print(CourseGrade& cg);

int main()
{
    CourseGrade courseGrade;

    read(courseGrade);
    computeSort(courseGrade);
    print(courseGrade);

    return 0;
}

void computeSort(CourseGrade& cg)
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

