// ...existing code...
#include <fmt/chrono.h>
#include <fmt/format.h>

#include <nlohmann/json.hpp>

#include "CLI/CLI.hpp"
#include "config.h"
#include "point.hpp"

// for convenience
using json = nlohmann::json;

auto main(int argc, char **argv) -> int
{
    /**
     * CLI11 is a command line parser to add command line options
     * More info at https://github.com/CLIUtils/CLI11#usage
     */
    CLI::App app{PROJECT_NAME};
    try
    {
        app.set_version_flag("-V,--version", fmt::format("{} {}", PROJECT_VER, PROJECT_BUILD_DATE));
        app.parse(argc, argv);
    }
    catch (const CLI::ParseError &e)
    {
        return app.exit(e);
    }

    /**
     * The {fmt} lib is a cross platform library for printing and formatting text
     * it is much more convenient than std::cout and printf
     * More info at https://fmt.dev/latest/api.html
     */
    fmt::print("Hello, {}!\n\n", app.get_name());

    /* INSERT YOUR CODE HERE */

    fmt::print("\033[1;4;32mDemonstration der Point<T> Klasse mit Integer:\033[0m\n");
    Point<int> pi{1, 2};
    fmt::print("Integer Point: {}\n", pi);

    pi.move(3, -1);
    fmt::print("Integer Point nach move mit (3, -1): {}\n", pi);

    auto dist_i = pi.distance_to(Point<int>{0, 0});
    fmt::print("Entfernung vom Integer Point zum Ursprung: {:.6f}\n\n", dist_i);

    fmt::print("\033[1;4;32m-------------------------------------------------------------\033[0m\n\n");

    fmt::print("\033[1;4;32mDemonstration der Point<T> Klasse mit Double:\033[0m\n");

    Point<double> pd{2.5, -1.25};
    fmt::print("Double Point: {}\n", pd);

    pd.move(1.5, -0.75);
    fmt::print("Double Point nach move mit (1.5, -0.75): {}\n", pd);

    auto dist_d = pd.distance_to(Point<double>{0.0, 0.0});
    fmt::print("Entfernung vom Double Point zum Ursprung: {:.6f}\n\n", dist_d);

    fmt::print("\033[1;4;32m-------------------------------------------------------------\033[0m\n\n");


    fmt::print("\033[1;4;32mDemonstration der Skalar-Multiplikation:\033[0m\n");

    auto scaled = pd * 2;
    fmt::print("Skalierter Punkt (Multiplikation vom Double Point mit einem Integer): {}\n", scaled);

    return 0; /* exit gracefully*/
}
// ...existing code...
