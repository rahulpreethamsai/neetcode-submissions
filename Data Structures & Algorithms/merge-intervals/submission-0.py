class Solution:
    def merge(self, intervals: List[List[int]]) -> List[List[int]]:
        intervals.sort(key = lambda x : x[0]);

        result = []

        for interval in intervals:
            start_index = interval[0]
            end_index = interval[1]

            if not result:
                result.append(interval)
            else:
                last_start = result[-1][0]
                last_end = result[-1][1]

                if start_index <= last_end:
                    new_end = max(last_end, end_index)
                    result[-1][1] = new_end
                else:
                    result.append(interval)
        return result