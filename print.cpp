// print all student's grade
#include "Grade.h"

#include <print>

using std::print;

void print(CourseGrade& cg)
{
    print("Course: {}\nCredit: {}\n",
          "software construction and implementation", 5);

    print("name      total\n");

    for (auto& g : cg) {
        print("{:<10}{:<.1f}\n", g.name, g.total);
    }
}