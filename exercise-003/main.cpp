// ...existing code...
#include <fmt/chrono.h>
#include <fmt/format.h>

#include "CLI/CLI.hpp"
#include "config.h"

#include <algorithm>
#include <chrono>
#include <random>
#include <string>
#include <vector>

// Hilfsfunktion: Vektor ausgeben
static void print_vector(const std::vector<int> &v, const std::string &title)
{
    fmt::print("{} (size={}):\n", title, v.size());
    for (const auto &val : v)
    {
        fmt::print("{} ", val);
    }
    fmt::print("\n\n");
}

auto main(int argc, char **argv) -> int
{
    /**
     * CLI11 is a command line parser to add command line options
     * More info at https://github.com/CLIUtils/CLI11#usage
     */
    CLI::App app{PROJECT_NAME};

    // Parameterraum: count mit Default 20
    int count = 20;
    app.add_option("-c,--count", count, "Number of random elements")->default_val(20);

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

    // Den Zufall einordnen: Vektor erstellen und füllen
    std::vector<int> values;
    values.resize(static_cast<std::size_t>(count));

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);

    for (auto &v : values)
    {
        v = dist(gen);
    }

    // Zeig es mir Baby: ungeordnet ausgeben
    print_vector(values, "Unsortierte Werte");

    // Strava für Vektoren: messen, sortieren, anzeigen
    const auto start = std::chrono::high_resolution_clock::now();
    std::sort(values.begin(), values.end());
    const auto end = std::chrono::high_resolution_clock::now();

    // Dauer in Mikrosekunden (feinere Auflösung)
    const auto elapsed_us = std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();

    // Ausgabe sortierter Werte und Dauer
    print_vector(values, "Sortierte Werte");
    fmt::print("Sortierdauer: {} µs\n", elapsed_us);

    return 0; /* exit gracefully*/
}