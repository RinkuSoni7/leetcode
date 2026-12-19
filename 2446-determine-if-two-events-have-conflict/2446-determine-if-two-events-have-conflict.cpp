class Solution {
public:
    bool haveConflict(vector<string>& event1, vector<string>& event2) {

  

// event 2 start after event 1 end or event1 start  before event2 start;
        if(event2[0] > event1[1]  || event1[0] > event2[1]){
            return false;
        }

        
            return true;
        

        
    }
};