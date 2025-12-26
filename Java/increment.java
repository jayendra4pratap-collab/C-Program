import java.util.*;

class increment
{
    public static void main(String[] args) throws java.lang.Exception
    {

        Scanner scan = new Scanner(System.in);
        int t = scan.nextInt();
        scan.nextLine();
        /* while(t-->0)
	    {
		String str=scan.nextLine();
	    long num = Long.parseLong(str);
	    num++;
	    System.out.println(num);
	    }*/
        while (t--> 0)
        {
            String str = scan.nextLine();
            int len = str.length();
            char last = str.charAt(len - 1);
            boolean carry=true;
            if (last != '9')
            {
                last++;
                str = str.substring(0, len - 1) + last;
            } 
            else 
            {
                for (int i = len - 1; 0 <=i; i--)
                {
                    char digit = str.charAt(i);

                    if (digit == '9')
                    {
                        str = str.substring(0,i) + "0" + str.substring(i+1);

                    } else {
                       
                        digit++;
                       str = str.substring(0,i) + digit + str.substring(i+1);
                       carry=false;
                        break;
                    }
                }
                if(carry)
                str="1"+str;
            }
           
             System.out.println(str);
        }
        
    }

}
