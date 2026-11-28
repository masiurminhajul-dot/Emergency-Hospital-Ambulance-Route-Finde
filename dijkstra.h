#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include "../graph/road_network.h"
#include <vector>

struct ShortestPathResult {
    std::vector<int> distance;
    std::vector<int> parent;
};

ShortestPathResult dijkstra(const RoadNetwork& network, int source);
std::vector<int> buildRoute(int destination, const std::vector<int>& parent);

#endif
