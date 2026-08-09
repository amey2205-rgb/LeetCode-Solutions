#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        if (n == 0) return 0;

        
        vector<pair<int, double>> cars(n);
        for (int i = 0; i < n; ++i) {
            double timeToTarget = static_cast<double>(target - position[i]) / speed[i];
            cars[i] = {position[i], timeToTarget};
        }

      
        sort(cars.begin(), cars.end(), [](const pair<int, double>& a, const pair<int, double>& b) {
            return a.first > b.first;
        });

        int fleets = 0;
        double maxTime = 0.0;

        
        for (const auto& car : cars) {
            double currentTime = car.second;

         
            if (currentTime > maxTime) {
                fleets++;
                maxTime = currentTime; 
            }
        
        }

        return fleets;
    }
};