// Areefa Samar - CT-25062
// Question 04 (Lab 11)

#include <iostream>
#include <queue>
#include <algorithm>
#include <iomanip>
using namespace std;

int main()
{
    int n, k;
    cout << "Enter n and k: ";
    cin >> n >> k;

    int quality[n], wage[n];
    
    cout << "Enter quality: ";
    for(int i = 0; i < n; i++){
    	cin >> quality[i];
	} 
	
    cout << "Enter wage: ";
    for(int i = 0; i < n; i++){
    	cin >> wage[i];
	} 

    pair<double, int> workers[n];
    for(int i = 0; i < n; i++)
        workers[i] = make_pair((double)wage[i] / quality[i], quality[i]);

    sort(workers, workers + n);

    priority_queue<int> pq;
    long long totalQuality = 0;
    double minCost = 1e18;

    for(int i = 0; i < n; i++)
    {
        double rate = workers[i].first;
        int q = workers[i].second;

        pq.push(q);
        totalQuality += q;

        if((int)pq.size() > k)
        {
            totalQuality -= pq.top();
            pq.pop();
        }

        if((int)pq.size() == k)
        {
            double cost = totalQuality * rate;
            if(cost < minCost) minCost = cost;
        }
    }

    cout << fixed << setprecision(5);
    cout << "Minimum Cost: " << minCost << endl;
    return 0;
}
