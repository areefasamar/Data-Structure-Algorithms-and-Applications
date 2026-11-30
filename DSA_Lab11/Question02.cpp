// Areefa Samar - CT-25062
// Question 02 (Lab 11)

#include <iostream>
#include <queue>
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

    priority_queue<pair<int, int> > pq;

    for(int i = 0; i < n; i++)
    {
        bool seenBefore = false;
        for(int j = 0; j < i; j++)
        {
            if(nums[j] == nums[i])
            {
                seenBefore = true;
                break;
            }
        }
        if(seenBefore){
        	continue;
		} 

        int count = 0;
        for(int j = 0; j < n; j++){
            if(nums[j] == nums[i]) count++;
        }

        pq.push(make_pair(count, nums[i]));
    }

    cout << "Most frequent elements: ";
    for(int i = 0; i < k && !pq.empty(); i++)
    {
        cout << pq.top().second << " ";
        pq.pop();
    }
    cout << endl;
    return 0;
}