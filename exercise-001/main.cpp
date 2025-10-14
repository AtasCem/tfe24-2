#include <fmt/chrono.h>
#include <fmt/format.h>

#include "config.h"

void changeValueByParameter(int value);
void changeValueByReference(int& ref);

auto main(int argc, char **argv) -> int
{

    /**
     * The {fmt} lib is a cross platform library for printing and formatting text
     * it is much more convenient than std::cout and printf
     * More info at https://fmt.dev/latest/api.html
     */
    fmt::print("Hello, {}!\n", tfe24::PROJECT_NAME);

    fmt::print("Part 1: \n\n");

    int x = 10;
    int&r = x;

    fmt::print("Value of x: {}\n", x);
    fmt::print("Value of reference r: {}\n", r);

    r = 42;
    fmt::print("Value of x after change: {}\n", x);
    fmt::print("Value of reference r after change: {}\n\n", r);

    fmt::print("Part 2.1 Change by Parameter: \n\n");
    int value = 42;
    fmt::print("Value before function call: {}\n", value);
    changeValueByParameter(value);
    fmt::print("Value after function call: {}\n\n", value);


    fmt::print("Part 2.2 Change by Reference: \n\n");
    int& ref = value;
    fmt::print("Value before function call: {}\n", value);
    changeValueByReference(ref);
    fmt::print("Value after function call: {}\n", ref);


    return 0; /* exit gracefully*/
}

void changeValueByParameter(int value)
 {
    value = 99;
    fmt::print("Value inside function call: {}\n", value);
}

void changeValueByReference(int& ref)
{
    ref = 99;
    fmt::print("Value inside function call: {}\n", ref);
}