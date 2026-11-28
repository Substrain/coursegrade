export module Grade;// put Grade into a module

export import std;

export struct Grade
{
    std::string name;
    double midterm{};
    double final{};
    std::vector<double> homework;
    double total{};
};

export using CourseGrade = std::vector<Grade>;

// shengming of all the functions
export std::istream& operator>>(std::istream& is, Grade& g);
export double median(const std::vector<double>& data);
export double score(Grade& g);
export void read(CourseGrade& cg);
export void computeSort(CourseGrade& cg);
export void print(CourseGrade& cg);