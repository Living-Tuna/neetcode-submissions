class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
    priority_queue<int> s;
    for(int i:stones)
    s.push(i);
    while(s.size()>1){
        int first=s.top();
        s.pop();
        int second=s.top();
        s.pop();
        s.push(first-second);
    }
    s.push(0);
    return s.top();
    }
};
