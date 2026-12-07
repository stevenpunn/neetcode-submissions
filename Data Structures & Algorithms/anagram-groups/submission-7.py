class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        # we can represent each string by the frequency of its characters
        # use a fixed-size array of length 26
        # create a hashmap where each key is a 26-length tuple 
        res = defaultdict(list)
        # for each string in the input
        for s in strs:
            # initialize a count array of size 26 with all 0s
            count = [0] * 26
            for c in s:     # iterate each character in the string
                # increment the corresponding index
                count[ord(c) - ord('a')] += 1   
            # convert the count array to a tuple and use it as the key
            res[tuple(count)].append(s)
        return list(res.values())