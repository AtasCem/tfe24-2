#include <catch2/catch_test_macros.hpp>
#include <catch2/catch_approx.hpp>
#include "../point.hpp"

TEST_CASE("Point: Konstruktoren") {
    SECTION("Init mit Werten") {
        Point p{2, 3};
        REQUIRE(p.getX() == 2);
        REQUIRE(p.getY() == 3);
    }
    SECTION("Default-Konstruktor") {
        Point p;
        REQUIRE(p.getX() == 0);
        REQUIRE(p.getY() == 0);
    }
}

TEST_CASE("Point: move verschiebt relativ") {
    Point p{1, 1};
    p.move(2, -3);
    REQUIRE(p.getX() == 3);
    REQUIRE(p.getY() == -2);
}

TEST_CASE("Point: distance_to – euklidisch & robust") {
    Point a{0, 0};
    Point b{3, 4};
    REQUIRE( a.distance_to(b) == Catch::Approx(5.0).margin(1e-12) );
    REQUIRE( b.distance_to(a) == Catch::Approx(5.0).margin(1e-12) );
    REQUIRE( a.distance_to(a) == Catch::Approx(0.0).margin(1e-12) );
}