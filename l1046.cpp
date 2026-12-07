class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        priority_queue<int> pq(begin(stones) ,end(stones));

        while (pq.size() >= 2) {

            int stone1 = pq.top();
            pq.pop();
            int stone2 = pq.top();

            if (stone1 == stone2) {
                pq.pop();
            }
            else if (stone1 != stone2) {
                pq.pop();
                pq.push(stone1 - stone2);
            }

        }    

        if (pq.size() == 1) return pq.top();
        return 0;

    }
};