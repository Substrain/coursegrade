// 第三层分解：读取单个 Grade
#include "Grade.h"

#include <print>

using std::print;

std::istream& operator>>(std::istream& is, Grade& g)
{
    print("  Reading a student grade... ");

    if (is)
        is >> g.name >> g.midterm >> g.final;

    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);

        if (is.eof()) {
            is.clear();
            print("Done!  {}\n", g.name);
        }
    }

    if (!is)
        print("Error!\n");

    return is;
}