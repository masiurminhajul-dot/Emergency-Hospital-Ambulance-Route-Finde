#include "road_network.h"
#include <utility>

RoadNetwork::RoadNetwork()
    : locations({"A", "B", "C", "D", "E", "F"}),
      adjacencyList(locations.size()) {
    addRoad(0, 1, 4);  // A-B
    addRoad(0, 2, 7);  // A-C
    addRoad(1, 2, 2);  // B-C
    addRoad(1, 3, 5);  // B-D
    addRoad(2, 4, 3);  // C-E
    addRoad(3, 4, 2);  // D-E
    addRoad(3, 5, 6);  // D-F
    addRoad(4, 5, 4);  // E-F
}

int RoadNetwork::size() const {
    return static_cast<int>(locations.size());
}

int RoadNetwork::getLocationIndex(const std::string& name) const {
    for (int i = 0; i < size(); ++i) {
        if (locations[i] == name) return i;
    }
    return -1;
}

const std::string& RoadNetwork::getLocationName(int index) const {
    return locations.at(index);
}

const std::vector<std::pair<int, int>>& RoadNetwork::getNeighbors(int index) const {
    return adjacencyList.at(index);
}

void RoadNetwork::addRoad(int from, int to, int distance) {
    adjacencyList.at(from).push_back({to, distance});
    adjacencyList.at(to).push_back({from, distance});
}
