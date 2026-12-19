class Solution {
    public boolean isPrefixString(String s, String[] words) {
        int n=words.length;
        int l[]=new int[n];
        for(int i=0;i<n;i++)
        {
            l[i]=words[i].length();
        }
        n=s.length();
        int st=0;
        int p=0;
        String r="";
        StringBuilder sb=new StringBuilder();
        for(int j=0;j<l.length;j++)
        {
            int i=l[j];
            sb.append(words[p++]);
            st+=i;
            if(st>n)return false;
            if(st==n)break;
        }
        return sb.toString().equals(s)?true:false; 
    }
}