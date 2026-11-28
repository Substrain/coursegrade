// 自顶向下分解
//A header file version of coursegrade
// Created by Meng Fanzhe, subsmeng@gmail.com , Sat Nov 28
#include "Grade.h"

#include <exception>
#include <print>

int main()
{
    CourseGrade courseGrade;

    try {
        read(courseGrade);
        computeSort(courseGrade);
        print(courseGrade);
    } catch (const std::exception& e) {
        std::print("error: {}\n", e.what());
    } catch (...) {
        std::print("Other error!\n");
    }

    return 0;
}