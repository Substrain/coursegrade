//This program calculates the grade of a term.
//Created by Meng Fanzhe.

#include<cstdio>
import std;
using std::print;
using std::println;
using std::vector;
using std::cin;
using std::span;
using std::string;
using std::ssize;
using std::domain_error;
using std::istream;
using std::ifstream;
using std::cerr;

double median(span<const double> vec)
{
    auto size = ssize(vec);
    if (size == 0) throw domain_error("median of an empty vector");
    vector<double> temp(vec.begin(), vec.end());

    auto mid = temp.begin() + size / 2;
    std::ranges::nth_element(temp, mid); //find the middle
    if (size % 2 == 0) {
        auto left_max = std::ranges::max_element(temp.begin(), mid);
        return std::midpoint(*left_max, *mid);
    }
    return *mid;
}

double grade(double mid, double fin, double hwavg)
{ return mid * 0.2 + fin * 0.4 + hwavg * 0.4; }

double grade(double mid, double fin, span<const double> homework)
{
    if (ssize(homework) == 0) throw domain_error("No homework was done.");
    return grade(mid, fin, median(homework));
}

istream &read_grade(istream &is, vector<double> &hw,double &mid, double &fin, string &name)
{
    if (!is) {
        print(cerr, "istream is in not good.\n");
        return is;
    }
    is >> name >> mid >> fin;
    double h = 0;
    while (is >> h) {
        hw.push_back(h);
    }
    if (is.eof()) {
        is.clear();
        clearerr(stdin);
    }
    return is;
}

int main()
{
    println("Data loaded from onegrade.dat ");
    ifstream ifs("../../onegrade.dat");
    if (!ifs) { println(cerr, "Failed to open the file. Please check out the file.");
    }
    vector<double> hw;

    string name;
    double mid;
    double fin;



    if (!read_grade(ifs, hw, mid, fin, name)) {
        println("Error reading scores.");
        return 1;
    };


    println();
    try {
        println("{}'s total grade is {:.2f}", name, grade(mid, fin, hw));
    } catch (domain_error &e) {
        print(cerr, "Error calculating the grade. Please enter data again", e.what());
        return 1;
    }


    return 0;
}
