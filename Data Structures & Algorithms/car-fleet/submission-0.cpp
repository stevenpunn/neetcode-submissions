class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // pos[i] is the position of ith car in miles
        // speed[i] is the speed of ith car in mph
        // destination is at position miles
        // cars cant pass each other, they can only end as a fleet if arriving together
        // return the different number of car fleets that will arrive at the destination

        // using a stack, we can process the cars that start closest to the target

        vector<pair<int, int>> pair;
        for (int i = 0; i < position.size(); i++){
            // first pair each car's position with its speed
            pair.push_back({position[i], speed[i]});
        }
        // sort the cars in descending order (closest to the target first)
        sort(pair.rbegin(), pair.rend());   
        vector<double> stack;
        for (auto& p : pair){
            // calculate the time it takes to reach the target and push onto stack
            stack.push_back((double)(target - p.first) / p.second);
            // if the new car time >= time before it, merge with the fleet and pop it from the stack
            if (stack.size() >= 2 && stack.back() <= stack[stack.size() - 2]) {
                stack.pop_back();
            }
        }
        return stack.size();
    }
};
