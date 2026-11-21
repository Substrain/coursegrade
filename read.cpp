import std;
struct Grade;
using std::vector;
using std::string;
using CourseGrade = vector<Grade>; //类型别名

extern istream& operator>>(istream& is, Grade& g);
void read(CourseGrade& cg)
{
    print("Reading all student grades (name midterm final homework) from a file... \n");
    ifstream ifs("../../coursegrade.dat");
    // read and store all the grades
    string line;
    istringstream iss;
    while (std::getline(ifs, line)) { // std::getline按行读取成功时，返回good的ifs
        iss.str(line); // 字符串输入流iss封装字符串line进行流式输入
        Grade g; // 假定能够对g进行iss >> g读取操作
        if (iss >> g) {
            cg.push_back(g); // 读取成绩成功后，添加g到cg中
        } else {
            iss.clear();
        }
    }
    if(ifs.eof()) print("Reading done!\n\n");  // 读取完毕则打印
}



// 第三层分解，暂时不考虑错误处理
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

struct Grade //类型定义
{
    string name;
    double midterm;
    double final;
    vector<double> homework;
    double total; //总成绩，该数据成员可声明，也可不用声明
};