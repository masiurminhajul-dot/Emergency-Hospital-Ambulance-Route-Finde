#ifndef HOSPITAL_H
#define HOSPITAL_H

#include <string>
#include <vector>

struct Hospital {
    std::string name;
    int locationIndex;
    int availableBeds;
    bool icuAvailable;
    bool emergencyService;
};

enum class EmergencyType {
    Normal = 1,
    Critical = 2,
    ICURequired = 3
};

struct HospitalChoice {
    int hospitalIndex;
    int distance;
};

std::vector<Hospital> getHospitals();
bool isHospitalSuitable(const Hospital& hospital, EmergencyType type);
HospitalChoice selectNearestHospital(
    const std::vector<Hospital>& hospitals,
    EmergencyType type,
    const std::vector<int>& distances
);

#endif
