#include <algorithm>
#include <cmath>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string_view>

class Person {
    std::unique_ptr<char[]> name;
    int age = 0;
    double weight;

public:
    Person() : Person("Unknown", 0, 0.0) {}

    Person(std::string_view name, int age, double weight)
        : name(std::make_unique<char[]>(name.size() + 1)), weight(weight)
    {
        if (!std::isfinite(weight) || weight < 0)
            throw std::invalid_argument("Weight must be non-negative");

        std::copy(name.begin(), name.end(), this->name.get());
        this->name[name.size()] = '\0';
        setAge(age);
    }

    virtual ~Person() = default;

    void setAge(int value)
    {
        if (value < 0)
            throw std::invalid_argument("Age must be non-negative");
        age = value;
    }

    virtual void print(std::ostream& out) const
    {
        out << name.get() << ", age: " << age << ", weight: " << weight << " kg";
    }
};

class Pupil : public Person {
    int grade = 1;

public:
    Pupil() : Pupil("Unknown", 6, 20.0, 1) {}

    Pupil(std::string_view name, int age, double weight)
        : Pupil(name, age, weight, 1) {}

    Pupil(std::string_view name, int age, double weight, int grade)
        : Person(name, age, weight)
    {
        setGrade(grade);
    }

    ~Pupil() override = default;

    void setGrade(int value)
    {
        if (value < 1 || value > 12)
            throw std::invalid_argument("Grade must be from 1 to 12");
        grade = value;
    }

    void print(std::ostream& out) const override
    {
        Person::print(out);
        out << ", grade: " << grade;
    }
};

void show(const char* label, const Person& person)
{
    std::cout << label << ": ";
    person.print(std::cout);
    std::cout << '\n';
}

int main()
{
    const Person adult("Iryna", 32, 64.5);
    const Pupil defaultPupil;
    const Pupil firstGrader("Andrii", 7, 25.5);
    Pupil pupil("Olena", 14, 49.5, 8);

    show("Person", adult);
    show("Default pupil", defaultPupil);
    show("Pupil with default grade", firstGrader);
    show("Before update", pupil);

    pupil.setAge(15);
    pupil.setGrade(9);
    show("After update", pupil);
}
