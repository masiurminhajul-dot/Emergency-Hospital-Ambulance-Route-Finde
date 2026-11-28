#include "graph/road_network.h"
#include "algorithms/dijkstra.h"
#include "hospital/hospital.h"

#include <climits>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    RoadNetwork network;
    const vector<Hospital> hospitals = getHospitals();

    cout << "\\n==============================================\\n";
    cout << "   EMERGENCY HOSPITAL & AMBULANCE ROUTE FINDER\\n";
    cout << "==============================================\\n";

    cout << "\\nAvailable Locations: ";
    for (int i = 0; i < network.size(); ++i) {
        cout << network.getLocationName(i) << " ";
    }

    cout << "\\nEnter Patient Location: ";
    string patientLocation;
    cin >> patientLocation;

    const int source = network.getLocationIndex(patientLocation);
    if (source == -1) {
        cout << "\\nInvalid location. Please enter A, B, C, D, E, or F.\\n";
        return 0;
    }

    cout << "\\nEmergency Type\\n";
    cout << "1. Normal\\n2. Critical\\n3. ICU Required\\n";
    cout << "Enter Choice: ";

    int choice;
    cin >> choice;
    if (!cin || choice < 1 || choice > 3) {
        cout << "\\nInvalid emergency type.\\n";
        return 0;
    }

    const EmergencyType type = static_cast<EmergencyType>(choice);
    const ShortestPathResult paths = dijkstra(network, source);
    const HospitalChoice selected = selectNearestHospital(hospitals, type, paths.distance);

    cout << "\\n---------------- SEARCH RESULT ----------------\\n";
    if (selected.hospitalIndex == -1 || selected.distance == INT_MAX) {
        cout << "No suitable or reachable hospital is available.\\n";
        return 0;
    }

    const Hospital& hospital = hospitals[selected.hospitalIndex];
    cout << "Selected Hospital: " << hospital.name << "\\n";
    cout << "Hospital Location: " << network.getLocationName(hospital.locationIndex) << "\\n";
    cout << "Available Beds: " << hospital.availableBeds << "\\n";
    cout << "ICU Available: " << (hospital.icuAvailable ? "Yes" : "No") << "\\n";
    cout << "Shortest Distance: " << selected.distance << " KM\\n";

    cout << "Ambulance Route: ";
    const vector<int> route = buildRoute(hospital.locationIndex, paths.parent);
    for (size_t i = 0; i < route.size(); ++i) {
        cout << network.getLocationName(route[i]);
        if (i + 1 < route.size()) cout << " -> ";
    }
    cout << "\\n";

    cout << "Estimated Travel Time: " << selected.distance * 2 << " minutes\\n";
    cout << "Ambulance Status: Ready\\n";
    cout << "-----------------------------------------------\\n";
    cout << "Search completed successfully.\\n";
    return 0;
}
