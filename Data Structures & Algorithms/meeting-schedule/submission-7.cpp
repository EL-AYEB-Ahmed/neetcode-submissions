/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        std::sort(intervals.begin(),intervals.end(),[](Interval a , Interval b)->bool {
            if (a.start < b.start) {
                return true;
            }
            else if (a.start == b.start){
                return a.end < b.end ; 
            }
            else return false;
        });
        if ( intervals.size()<1) return true;
        for (auto p = intervals.begin() ; p!=intervals.end()-1;++p){
            if (p->end > (p+1)->start) {
                return false;
            }
        }
        return true;
    }

};
