// Areefa Samar - CT-25062
// Question 05 (Lab 11)

#include <iostream>
#include <queue>
#include <iomanip>
using namespace std;

int main()
{
    int n, k;
    cout << "Enter size and k: ";
    cin >> n >> k;

    int nums[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++){
    	cin >> nums[i];
	} 
	
    cout << fixed << setprecision(5);   
    cout << "Medians: ";

    for(int i = 0; i <= n - k; i++)
    {
        priority_queue<int> pq;

        for(int j = i; j < i + k; j++)
            pq.push(nums[j]);

        for(int m = 0; m < (k - 1) / 2; m++)
            pq.pop();

        if(k % 2 != 0)
        {
            cout << (double)pq.top() << " ";
        }
        else
        {
            double first = pq.top();
            pq.pop();
            double second = pq.top();
            cout << (first + second) / 2.0 << " ";
        }
    }
    
    return 0;
}
