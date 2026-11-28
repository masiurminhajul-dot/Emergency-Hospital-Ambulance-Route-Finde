#include "hospital.h"
#include <climits>

std::vector<Hospital> getHospitals() {
    return {
        {"City Hospital", 2, 5, false, true},
        {"Medical College Hospital", 4, 8, true, true},
        {"General Hospital", 5, 3, true, true}
    };
}

bool isHospitalSuitable(const Hospital& hospital, EmergencyType type) {
    if (hospital.availableBeds <= 0 || !hospital.emergencyService) return false;
    if (type == EmergencyType::ICURequired && !hospital.icuAvailable) return false;
    return true;
}

HospitalChoice selectNearestHospital(
    const std::vector<Hospital>& hospitals,
    EmergencyType type,
    const std::vector<int>& distances
) {
    HospitalChoice best{-1, INT_MAX};

    for (int i = 0; i < static_cast<int>(hospitals.size()); ++i) {
        const Hospital& hospital = hospitals[i];
        const int distance = distances[hospital.locationIndex];

        if (isHospitalSuitable(hospital, type) && distance < best.distance) {
            best.hospitalIndex = i;
            best.distance = distance;
        }
    }
    return best;
}
