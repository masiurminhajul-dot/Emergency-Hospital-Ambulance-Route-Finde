#ifndef ROAD_NETWORK_H
#define ROAD_NETWORK_H

#include <string>
#include <vector>

class RoadNetwork {
private:
    std::vector<std::string> locations;
    std::vector<std::vector<std::pair<int, int>>> adjacencyList;

public:
    RoadNetwork();
    int size() const;
    int getLocationIndex(const std::string& name) const;
    const std::string& getLocationName(int index) const;
    const std::vector<std::pair<int, int>>& getNeighbors(int index) const;
    void addRoad(int from, int to, int distance);
};

#endif
