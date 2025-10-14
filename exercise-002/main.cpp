#include <fmt/chrono.h>
#include <fmt/format.h>

#include "CLI/CLI.hpp"
#include "config.h"

int globalVar = 1;

void foo() 
    {
        fmt::print("Hello from foo!\\n");
    }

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

    fmt::print("Part 1: \n");
    fmt::print("Value of global variable: {}\n", globalVar);
    fmt::print("Address of global variable: {:p}\n", (void *)&globalVar);
    fmt::print("Globale Variablen liegen im Data-Segment des Programms.\n\n");

    fmt::print("Part 2: \n");
    int localVar = 2;
    fmt::print("Value of local variable: {}\n", localVar);
    fmt::print("Address of local variable: {:p}\n", (void *)&localVar);
    fmt::print("Lokale Variablen liegen im Stack-Segment des Programms.\n\n");

    fmt::print("Part 3: \n");
    int* heapVar = new int(3);
    fmt::print("Value of heap variable: {}\n", *heapVar);
    fmt::print("Address of heap variable: {:p}\n", (void *)heapVar);
    delete heapVar;
    fmt::print("Dynamische Variablen liegen im Heap-Segment des Programms.\n\n");

    fmt::print("Part 4: \n");
    fmt::print("Address of foo function: {}\n", fmt::ptr(&foo));
    fmt::print("Funktionen liegen im Code-Segment des Programms.\n\n");

    /*
    Warum ist es wichtig, zwischen Stack und Heap zu unterscheiden?
    - Stack ist schneller, aber begrenzt in der Größe.
    - Heap ist flexibler, aber langsamer und erfordert manuelle Speicherverwaltung.
    - Falsche Nutzung kann zu Speicherlecks oder Stacküberläufen führen.

    Welche Rolle spielen Referenzen und Zeiger in diesem Kontext?
    - Zeiger ermöglichen direkte Speicheradressierung und Manipulation.
    - Referenzen sind sicherere Alternativen zu Zeigern, da sie nicht null sein können.
    - Beide sind wichtig für die Arbeit mit dynamischem Speicher und komplexen Datenstrukturen
    */

   
    return 0; /* exit gracefully*/
}
