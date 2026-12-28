#ifndef INPUT_DATA_H
#define INPUT_DATA_H

#include <string>

struct Edge {
    int u, v;
    double length;
};

struct Node {
    int id;
    double lat, lon;
    std::string name;
};

#endif
