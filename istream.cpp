module Grade;

std::istream& operator>>(std::istream& is, Grade& g)
{
    std::print("  Reading a student grade... ");

    if (is)
        is >> g.name >> g.midterm >> g.final;

    if (is) {
        for (double h; is >> h;)
            g.homework.push_back(h);

        if (is.eof()) {
            is.clear();
            std::print("Done!  {}\n", g.name);
        }
    }

    if (!is)
        std::print("Error!\n");

    return is;
}