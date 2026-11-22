#include<vector>
#include<print>
#include<ranges>
#include<algorithm>


using std::vector;
using std::string;
using std::print;
using std::ranges::stable_sort;
using std::exception;
using std::runtime_error;
using std::domain_error;
using std::invalid_argument;

//顶层分解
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

extern double score(Grade& g);
void computeSort(CourseGrade& cg)
{
    print("Processing all student grades... \n");
    for(auto& g: cg){
        g.total = score(g);  //假定能够进行score(g)操作
    }
    stable_sort(cg, [](auto& g1, auto& g2){
        return g1.total <= g2.total;
    });
    print("Processing done!\n\n");
}




