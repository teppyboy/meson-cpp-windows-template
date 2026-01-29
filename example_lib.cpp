#include <iostream>
#include <string>

namespace example {

/**
 * Simple demonstration class for the library.
 */
class ExampleLibrary {
public:
    ExampleLibrary() = default;

    /**
     * Adds two integers.
     * @param a First value
     * @param b Second value
     * @return Sum of a and b
     */
    int Add(int a, int b) const {
        return a + b;
    }

    /**
     * Returns a simple greeting message.
     * @return std::string greeting
     */
    std::string GetGreeting() const {
        return "Hello from the example C++ library!";
    }

    /**
     * Prints a message to standard output.
     */
    void PrintStatus() const {
        std::cout << "Library is active and functioning correctly." << std::endl;
    }
};

} // namespace example

// Exported C-style functions for compatibility if needed
extern "C" {
    int example_add(int a, int b) {
        return example::ExampleLibrary().Add(a, b);
    }
}