#include <iostream>
#include <vector>
#include <algorithm>
#include <limits.h>
using namespace std;

int cal_Dis(const vector<vector<int>> &dist, const vector<int> &cities) {
    int total_Dis = 0;
    for (int i = 0; i < cities.size() - 1; i++) {
        total_Dis += dist[cities[i]][cities[i+1]];
        cout<<cities[i]<<"\t"<<cities[i+1]<<"\n";
    }
    
    total_Dis += dist[cities[cities.size() - 1]][cities[0]]; 
    cout<<[cities[cities.size() - 1]]<<"\t"<<[cities[0]]<<"\n";
    cout<<"total_distance = "<<total_Dis<<"\n";
    
    return total_Dis;
}

int tsp(const vector<vector<int>> &dist, int n) {
    vector<int> cities(n);
    for (int i = 0; i < n; i++) {
        cities[i] = i; 
    }
    int minDistance = INT_MAX;
    do {
        int cur_Dis = cal_Dis(dist, cities);
        if (cur_Dis < minDistance) {
            minDistance = cur_Dis;
        }
    //cout<<"\n"<<next_permutation(cities.begin() + 1, cities.end())<<"\n";
    } while (next_permutation(cities.begin() + 1, cities.end()));

    return minDistance;
}

int main() {
    vector<vector<int>> dist = {
                                {0, 10, 15, 20},
                                {10, 0, 35, 25},
                                {15, 35, 0, 30},
                                {20, 25, 30, 0}
                                };

    int n = dist.size();
    int result = tsp(dist, n);
    cout << "The minimum travel distance is: " << result << endl;

    return 0;
}
