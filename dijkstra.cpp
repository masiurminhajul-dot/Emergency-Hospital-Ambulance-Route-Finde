#include "dijkstra.h"
#include <algorithm>
#include <climits>
#include <functional>
#include <queue>
#include <utility>

ShortestPathResult dijkstra(const RoadNetwork& network, int source) {
    const int n = network.size();
    const int INF = INT_MAX;

    ShortestPathResult result;
    result.distance.assign(n, INF);
    result.parent.assign(n, -1);

    using State = std::pair<int, int>; // distance, node
    std::priority_queue<State, std::vector<State>, std::greater<State>> pq;

    result.distance[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {
        const int currentDistance = pq.top().first;
        const int u = pq.top().second;
        pq.pop();

        if (currentDistance != result.distance[u]) continue;

        for (const auto& road : network.getNeighbors(u)) {
            const int v = road.first;
            const int weight = road.second;

            if (result.distance[u] != INF &&
                result.distance[u] + weight < result.distance[v]) {
                result.distance[v] = result.distance[u] + weight;
                result.parent[v] = u;
                pq.push({result.distance[v], v});
            }
        }
    }

    return result;
}

std::vector<int> buildRoute(int destination, const std::vector<int>& parent) {
    std::vector<int> route;
    for (int current = destination; current != -1; current = parent[current]) {
        route.push_back(current);
    }
    std::reverse(route.begin(), route.end());
    return route;
}
