module Grade;

void computeSort(CourseGrade& cg)
{
    std::print("Processing all student grades... \n");

    for (auto& g : cg) {
        g.total = score(g);
    }

    std::ranges::stable_sort(cg, [](const auto& g1, const auto& g2) {
        return g1.total < g2.total;
    });

    std::print("Processing done!\n\n");
}