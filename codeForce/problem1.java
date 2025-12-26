
import java.util.*;

class problem1
{
    public static void main(String args[])
    {
        Scanner scan = new Scanner(System.in);
        int t=scan.nextInt();
        while(t-->0)
        {
            int n=scan.nextInt();
            int arr[]=new int[n];
            for(int i=0;i<n;i++)
            {
                arr[i]=scan.nextInt();
            }
            for(int i=0;i<n-1;i++)
            {
                if(arr[i]>arr[i+1] && i%2!=0)
                {
                    int temp=arr[i];
                    arr[i]=arr[i+1];
                    arr[i+1]=temp;
                }/*else if (arr[i]<arr[i+1] && i%2==0) {
                     int temp=arr[i];
                    arr[i]=arr[i+1];
                    arr[i+1]=temp;
                }*/else{
                    continue;
                }
            }
            boolean found =true;
            for(int i=0;i<n-1;i++)
            {
                if(arr[i]>arr[i+1])
                {
                    found=false;
                    break;
                }
            }
            if(found)
            System.out.println("YES");
            else
            System.out.println("NO");
        }

        scan.close();
        
        
    }
}