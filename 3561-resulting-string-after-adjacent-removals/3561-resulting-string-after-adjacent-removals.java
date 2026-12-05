class Solution {
    public String resultingString(String s) {
        StringBuilder sb=new StringBuilder();
        int n=s.length();
        for(int i=0;i<n;i++)
        {
            char c=s.charAt(i);
            int no=sb.length();
            if(no>0)
            {
                char c1=sb.charAt(no-1);
                if((c1-'a'+1)%26==(c-'a') || (c-'a'+1)%26==(c1-'a'))
                {
                    sb.deleteCharAt(no-1);
                    continue;
                }
            }

            sb.append(c);
        }
        return sb.toString();
    }
}