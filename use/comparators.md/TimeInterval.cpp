#include <iostream>
#include <vector>
#include <set>

class TimeInterval {
public:
    int start;
    int end;
    TimeInterval(int s, int e) {
        start = s;
        end = e;
    }
    bool operator<(const TimeInterval& other) const {
        return start < other.start;
    }
};
std::vector<TimeInterval> getNonOverlapingIntervals(const std::vector<TimeInterval>& intervals) {
    std::set<TimeInterval> sortedIntervals(intervals.begin(), intervals.end());
    std::vector<TimeInterval> result;
    for (const auto& interval : sortedIntervals) {
        if (result.empty() || result.back().end <= interval.start) {
            result.push_back(interval);
        }
    }
    return result;
}

int main() {
    std::vector<TimeInterval> intervals = {
        TimeInterval(60, 120),
        TimeInterval(100, 180),
        TimeInterval(200, 240)
    };
    auto result = getNonOverlapingIntervals(intervals);
    for (const auto& interval : result) {
        std::cout << "(" << interval.start << ", " << interval.end << ")\n";
    }

    return 0;
}
