import std;
using std::vector;
using std::string;

//顶层分解
struct Grade; //类型声明
using CourseGrade = vector<Grade>;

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

extern double median(vector<double> vec);
double score(Grade& g)
{
    return 0.2 * g.midterm + 0.4 * g.final + 0.4 * median(g.homework);
}

// 第四层的未知计算
double median(vector<double> vec)
{
    // todo
    return 0.0;
}

struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};
