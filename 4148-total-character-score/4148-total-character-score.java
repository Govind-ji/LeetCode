class Solution {
    public int calculateScore(String word, String chars, int[] limits) {
        int v[]=new int[26];
        int n=chars.length();
        for(int i=0;i<n;i++)
        {
            char t=chars.charAt(i);
            v[t-'a']=limits[i];
        }
        int s=0;
        n=word.length();
        for(int i=0;i<n;i++)
        {
            char c=word.charAt(i);
            if(v[c-'a']-->0)
            s++;
        }
        return s;        
    }
}