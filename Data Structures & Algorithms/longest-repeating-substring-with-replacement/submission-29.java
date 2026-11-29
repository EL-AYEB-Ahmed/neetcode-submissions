class Solution {
    public int characterReplacement(String s, int k) {
        int ans = 1;
        char[] chars = s.toCharArray();

        int l = 0;
        int r = 0;
        Map<Character, Integer> freq = new HashMap<>();
        freq.put(chars[r], 1);

        while (r < chars.length) {
            if (isValid(freq, k, l, r)) {
                ans = Math.max(ans, r-l+1);
                r++;

                if (r == chars.length) {
                    break;
                }

                freq.put(chars[r], freq.getOrDefault(chars[r], 0) + 1);
            } else {
                freq.put(chars[l], freq.get(chars[l]) - 1);

                if (freq.get(chars[l]) == 0) {
                    freq.remove(chars[l]);
                }
                
                l++;
            }
        }

        return ans;
    }

    private boolean isValid(Map<Character, Integer> freq, int k, int l, int r) {
        int max = 0;
        for (Map.Entry<Character, Integer> entry : freq.entrySet()) {
            max = Math.max(max, entry.getValue());
        }

        return max + k >= r-l+1; 
    }
}