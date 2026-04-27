#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

// Test that node stores correct data
TEST_CASE( "Node stores correct rank" ) {
    Link testRank("Gold");
    Node node(&testRank);

    REQUIRE( node.getData()->get_rank() == "Gold" );
}

// Test that next pointer is initially nullptr
TEST_CASE( "New node has no next node" ) {
    Link testRank("Silver");
    Node node(&testRank);

    REQUIRE( node.next() == nullptr );
}

// Test linking two nodes together
TEST_CASE( "Nodes can be linked together" ) {
    Link rank1("Iron IV");
    Link rank2("Iron III");

    Node node1(&rank1);
    Node node2(&rank2);

    node1.setNext(&node2);

    REQUIRE( node1.next() == &node2 );
}