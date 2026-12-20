class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int>mp;
    vector<int>vec;
    priority_queue<pair<int,int>>pq;
    for (int i = 0; i < nums.size(); i++)
    {
        mp[nums[i]]++;
    }
    for (auto it:mp)
    {
        pq.push({it.second,it.first});
    }
    for (int i = 0; i < k; i++)
    {
        vec.push_back(pq.top().second);
        pq.pop();
    }
    return vec;
}
};