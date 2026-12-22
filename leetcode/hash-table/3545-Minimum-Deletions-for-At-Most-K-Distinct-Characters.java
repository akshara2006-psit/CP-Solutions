class Solution {
    public int minDeletion(String s, int k) {

        int[] freq = new int[26];
        for (char ch : s.toCharArray()) {
            freq[ch - 'a']++;
        }
        int distinct = 0;

        for (int f : freq) {
            if (f > 0) {
                distinct++;
            }
        }
        if (distinct <= k) {
            return 0;
        }
        Arrays.sort(freq);

        int delete = 0;
        int remove = distinct - k;
        for (int i = 0; i < 26 && remove > 0; i++) {
            if (freq[i] > 0) {
                delete += freq[i];
                remove--;
            }
        }

        return delete;
    }
}
