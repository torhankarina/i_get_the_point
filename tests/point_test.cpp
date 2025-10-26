#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>
#include "../src/point.hpp"

TEST_CASE("Point class functionality") {
    Point p1(3.2, 9.8);
    Point p2(5.5, -1.2);

    // Distance
    REQUIRE((p1 - p2) > 11.237);
    REQUIRE((p1 - p2) < 11.239);

    // Equality
    REQUIRE((p1 == p2) == false);
    Point p3(3.2, 9.8);
    REQUIRE((p1 == p3) == true);

    // Inequality
    REQUIRE((p1 != p2) == true);
    REQUIRE((p1 != p3) == false);

    // Midpoint
    Point midpoint = p1 / p2;
    REQUIRE(midpoint.getY() > 4.299);
    REQUIRE(midpoint.getY() < 4.301);

    // Output streaming
    std::stringstream ss;
    ss << p1;
    REQUIRE(ss.str() == "(3.2, 9.8)");

    ss.str("");
    ss << p2;
    REQUIRE(ss.str() == "(5.5, -1.2)");
}
