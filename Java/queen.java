
import java.util.*;

public class queen
{
    public static void main(String[] args) 
    {
        Scanner scan = new Scanner(System.in);
        int t = scan.nextInt();
        while (t--> 0)
        {
            int n = scan.nextInt();
            int x = scan.nextInt();
            int y = scan.nextInt();
           // int total=2*(n-1)+Math.min(x-1,y-1)+Math.min(n-x,y-1)+Math.min(n-x,n-y)+Math.min(x-1,n-y);
           // System.out.println(total);
            int count=0;
            for(int i=1;i<=n;i++)
            {
                for(int j=1;i<=n;j++)
                {
                    if(x==i || y==j || (Math.abs(x-i))==(Math.abs(y-j)))
                    count++;
                }
            }
            System.out.println(count-1);
        }

    }
}