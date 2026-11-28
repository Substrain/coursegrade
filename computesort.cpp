// 顶层分解：计算总成绩并排序
#include "Grade.h"

#include <algorithm>
#include <print>
#include <ranges>

using std::print;
using std::ranges::stable_sort;

void computeSort(CourseGrade& cg)
{
    print("Processing all student grades... \n");

    for (auto& g : cg) {
        g.total = score(g);
    }

    stable_sort(cg, [](const auto& g1, const auto& g2) {
        return g1.total < g2.total;
    });

    print("Processing done!\n\n");
}
