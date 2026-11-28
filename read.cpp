// 第二层分解：从文件逐行读取成绩
#include "Grade.h"

#include <fstream>
#include <print>
#include <sstream>
#include <string>

using std::getline;
using std::ifstream;
using std::istringstream;
using std::print;

void read(CourseGrade& cg)
{
    print("Reading all student grades (name midterm final homework) from a file... \n");

    ifstream ifs("../../coursegrade.dat");
    std::string line;
    istringstream iss;

    while (getline(ifs, line)) {
        iss.clear();
        iss.str(line);

        Grade g;
        if (iss >> g) {
            cg.push_back(g);
        } else {
            iss.clear();
        }
    }

    if (ifs.eof())
        print("Reading done!\n\n");
}