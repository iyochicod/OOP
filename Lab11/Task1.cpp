#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

class Department {
    std::string head;
    int employees = 0;

public:
    Department(std::string head, int employees) : head(std::move(head))
    {
        setEmployees(employees);
    }
    ~Department() = default;

    const std::string& getHead() const { return head; }
    int getEmployees() const { return employees; }
    void setHead(std::string value) { head = std::move(value); }
    void setEmployees(int value)
    {
        if (value < 0)
            throw std::invalid_argument("Employee count must be non-negative");
        employees = value;
    }
};

class Faculty {
    std::string dean;
    std::vector<Department> departments;

public:
    Faculty(std::string dean, std::vector<Department> departments)
        : dean(std::move(dean)), departments(std::move(departments)) {}
    ~Faculty() = default;

    const std::string& getDean() const { return dean; }
    const std::vector<Department>& getDepartments() const { return departments; }
    void setDean(std::string value) { dean = std::move(value); }
    void setDepartments(std::vector<Department> value)
    {
        departments = std::move(value);
    }

    long long totalEmployees() const
    {
        long long total = 0;
        for (const Department& department : departments)
            total += department.getEmployees();
        return total;
    }
};

class University {
    std::string rector;
    std::vector<Faculty> faculties;

public:
    University(std::string rector, std::vector<Faculty> faculties)
        : rector(std::move(rector)), faculties(std::move(faculties)) {}
    ~University() = default;

    const std::string& getRector() const { return rector; }
    const std::vector<Faculty>& getFaculties() const { return faculties; }
    void setRector(std::string value) { rector = std::move(value); }
    void setFaculties(std::vector<Faculty> value)
    {
        faculties = std::move(value);
    }

    long long totalEmployees() const
    {
        long long total = 0;
        for (const Faculty& faculty : faculties)
            total += faculty.totalEmployees();
        return total;
    }
};

void printSummary(const University& university)
{
    std::cout << "Rector: " << university.getRector() << '\n';
    for (const Faculty& faculty : university.getFaculties()) {
        std::cout << "Dean: " << faculty.getDean() << '\n';
        for (const Department& department : faculty.getDepartments()) {
            std::cout << "  Head: " << department.getHead()
                      << ", employees: " << department.getEmployees() << '\n';
        }
        std::cout << "  Faculty total: " << faculty.totalEmployees() << '\n';
    }
    std::cout << "University total: " << university.totalEmployees() << '\n';
}

int main()
{
    Department software("Koval", 12);
    const Department networks("Bondar", 8);
    const Department finance("Kravets", 15);

    Faculty technology("Melnyk", {software, networks});
    const Faculty economics("Lysenko", {finance});
    University university("Marchenko", {technology, economics});

    printSummary(university);

    software.setEmployees(14);
    technology.setDepartments({software, networks});
    university.setFaculties({technology, economics});
    std::cout << "After the update: " << university.totalEmployees() << '\n';
}
