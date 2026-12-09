#include <iostream>
#include <string>
#include <vector>

class Flight {
    std::string name;
    std::string numer;
    std::string type;
    std::string time;

public:
    bool read(std::istream& input)
    {
        return static_cast<bool>(std::getline(input >> std::ws, name)
            && std::getline(input, numer) && std::getline(input, type)
            && std::getline(input, time));
    }

    bool goesTo(const std::string& destination) const
    {
        return name == destination;
    }

    void printDeparture() const
    {
        std::cout << numer << "  " << time << '\n';
    }
};

int main()
{
    std::cout << "Number of flights: ";
    int count;
    if (!(std::cin >> count) || count < 0) {
        std::cerr << "Invalid number of flights.\n";
        return 1;
    }

    std::vector<Flight> FlightSchedule(count);
    for (int i = 0; i < count; ++i) {
        std::cout << "Flight " << i + 1
                  << " (destination, number, aircraft, time on separate lines):\n";
        if (!FlightSchedule[i].read(std::cin)) {
            std::cerr << "Incomplete flight data.\n";
            return 1;
        }
    }

    std::cout << "Search destination: ";
    std::string destination;
    if (!std::getline(std::cin >> std::ws, destination))
        return 1;

    std::cout << "\nDepartures to " << destination << ":\n";
    bool found = false;
    for (const Flight& flight : FlightSchedule) {
        if (flight.goesTo(destination)) {
            flight.printDeparture();
            found = true;
        }
    }
    if (!found)
        std::cout << "No matching flights.\n";
}
