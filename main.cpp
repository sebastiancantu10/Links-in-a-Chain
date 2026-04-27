#include <iostream>
#include "src/hello.hpp"
#include "src/link.hpp"
using namespace std;

int main() {

  // Create rank objects
  Link iron4("Iron IV");
  Link iron3("Iron III");
  Link iron2("Iron II");
  Link iron1("Iron I");

  Link bronze4("Bronze IV");
  Link bronze3("Bronze III");
  Link bronze2("Bronze II");
  Link bronze1("Bronze I");

  Link silver4("Silver IV");
  Link silver3("Silver III");
  Link silver2("Silver II");
  Link silver1("Silver I");

  // I should be able to create a node and attach it to an existing node in the list.
  // Create nodes
  Node n1(&iron4);
  Node n2(&iron3);
  Node n3(&iron2);
  Node n4(&iron1);

  Node n5(&bronze4);
  Node n6(&bronze3);
  Node n7(&bronze2);
  Node n8(&bronze1);

  Node n9(&silver4);
  Node n10(&silver3);
  Node n11(&silver2);
  Node n12(&silver1);

  // Link nodes together
  n1.setNext(&n2);
  n2.setNext(&n3);
  n3.setNext(&n4);
  n4.setNext(&n5);
  n5.setNext(&n6);
  n6.setNext(&n7);
  n7.setNext(&n8);
  n8.setNext(&n9);
  n9.setNext(&n10);
  n10.setNext(&n11);
  n11.setNext(&n12);

  // I should be able to traverse the list, starting from the HEAD and moving to the end.
  // Traverse list
  Node* curr_node = &n1;

  cout << "League of Legends Rank Ladder:" << endl;

  while (curr_node != nullptr) {
    cout << curr_node->getData()->get_rank() << endl;
    curr_node = curr_node->next();
  }

  return 0;
}