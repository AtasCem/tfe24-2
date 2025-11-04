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
    fmt::print("Hello, {}!\n", app.get_name());

    /* INSERT YOUR CODE HERE */


    Point<int> pi{1, 2};
    fmt::print("Point<int>: {}\n", pi);

    pi.move(3, -1);
    fmt::print("Nach move: {}\n", pi);

    Point<double> pd{2.5, -1.25};
    fmt::print("Point<double>: {}\n", pd);

    auto dist = pd.distance_to(Point<double>{0.0, 0.0});
    fmt::print("Entfernung zu Ursprung: {:.6f}\n", dist);


    auto scaled = pd * 2; // erzeugt Point<std::common_type_t<double,int>>
    fmt::print("Skalierter Punkt: {}\n", scaled);

    return 0; /* exit gracefully*/
}
// ...existing code...
