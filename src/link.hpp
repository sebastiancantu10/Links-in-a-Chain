#ifndef LINK_HPP
#define LINK_HPP

#include <string>
using namespace std;

class Link {
private:
  string rank;

public:
  Link(string rank) {
    this->rank = rank;
  }

  string get_rank() {
    return this->rank;
  }
};

#endif