#include <cassert>
#include "calculator.h"

void testAddition() {
    assert(LabUtils::Calculator::add(2, 3) == 5);
    assert(LabUtils::Calculator::add(-1, 1) == 0);
    std::cout << "Addition tests passed!" << std::endl;
}

void testDivision() {
    try {
        LabUtils::Calculator::divide(5, 0);
        assert(false); // Should not reach here
    } catch (const std::exception& e) {
        std::cout << "Division by zero test passed!" << std::endl;
    }
}
