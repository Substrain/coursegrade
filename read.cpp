module Grade;

void read(CourseGrade& cg)
{
    std::print("Reading all student grades (name midterm final homework) from a file... \n");

    std::ifstream ifs("../../coursegrade.dat");
    std::string line;
    std::istringstream iss;

    while (std::getline(ifs, line)) {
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
        std::print("Reading done!\n\n");
}