class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {
        int ans=startTime[0]-'0';
        int b=startTime[1]-'0';
        int total=(ans*10+b)*3600;
        int ans1=startTime[3]-'0';
        int c=startTime[4]-'0';
        int total1=(ans1*10+c)*60;
        int ans2=startTime[6]-'0';
        int b1=startTime[7]-'0';
        int total2=(ans2*10+b1);
        int sum=total+total1+total2;
        int ans3=endTime[0]-'0';
        int b3=endTime[1]-'0';
        int total3=(ans3*10+b3)*3600;
        int ans4=endTime[3]-'0';
        int c4=endTime[4]-'0';
        int total4=(ans4*10+c4)*60;
        int ans5=endTime[6]-'0';
        int b5=endTime[7]-'0';
        int total5=(ans5*10+b5);
        int sum3=total3+total4+total5;
        int m=sum-sum3;
        if(m<0)
        m=-m;
        return m;
    }
};