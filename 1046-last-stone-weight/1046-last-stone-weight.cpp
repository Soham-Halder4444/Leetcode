class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for(int i=0;i<stones.size();i++){
            pq.push(stones[i]);
        }
        while(!pq.empty()){
            int x=pq.top();
            pq.pop();
            if(pq.empty()){
                return x;
            }
            int y=pq.top();
            pq.pop();
            if(x==y){
                continue;
            }
            else if(x>y){
                pq.push(x-y);
            }
            else{
                pq.push(y-x);
            }
        }
        return 0;
    }
};