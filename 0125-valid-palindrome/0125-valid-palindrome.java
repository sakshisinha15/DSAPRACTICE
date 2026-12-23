class Solution {
    public boolean isPalindrome(String s) {
        String or=s.trim().toLowerCase();
        StringBuilder sb=new StringBuilder();
        for(int i=0;i<or.length();i++){
           char ch = or.charAt(i);
            if(Character.isLetterOrDigit(ch)) {
                sb.append(ch);
            }
        }
        String org=sb.toString();
        String ss=sb.reverse().toString();
        return ss.equals(org);
    }
}