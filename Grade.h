//a header file including struct Grade
#pragma once

#include <istream>
#include <string>
#include <vector>

struct Grade
{
    std::string name;
    double midterm{};
    double final{};
    std::vector<double> homework;
    double total{};
};

using CourseGrade = std::vector<Grade>;

// 输入一个 Grade
std::istream& operator>>(std::istream& is, Grade& g);

// 求一组 double 的中位数
double median(const std::vector<double>& data);

// 计算总成绩
double score(Grade& g);

// 顶层操作
void read(CourseGrade& cg);
void computeSort(CourseGrade& cg);
void print(CourseGrade& cg);