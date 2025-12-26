import java.util.*;
public class pattern
{
    public static void main(String[] args)
    {
        try (Scanner scan = new Scanner(System.in)) {
            int h=scan.nextInt();
            for(int a=1;a<=h;a++)
            {
                for(int b=a;b<h;b++)
                {
                    System.out.print(" * ");
                }
                for(int c=a;c<=a;c++)
                {
                    System.out.print("   ");
                }
                for(int d=1;d<a;d++)
                {
                    System.out.print(" * ");
                }
                for(int e=2;e<a;e++)
                {
                    System.out.print(" * ");
                }
                for(int f=a;f<=a;f++)
                {
                    if(f==1){
                        System.out.print("");
                    }else{
                        System.out.print("   ");
                    }
                }
                for(int g=a;g<=h-1;g++)
                {
                    System.out.print(" * ");
                }
                System.out.println();
            }
            for(int a=1;a<=h-1;a++)
            {
                for(int b=1;b<=a;b++)
                {
                    System.out.print(" * "); 
                }
                for(int c=a;c<=a;c++)
                {
                    System.out.print("   ");
                }
                for(int d=a;d<=h-2;d++)
                {
                    System.out.print(" * ");
                }
                for(int e=a;e<=h-3;e++)
                {
                    System.out.print(" * ");
                }
                for(int f=a;f<=a;f++)
                {
                    if(f==h-1){
                        System.out.print("");
                    }else{
                        System.out.print("   ");
                    }
                }
                for(int g=1;g<=a;g++)
                {
                    System.out.print(" * ");
                }
                System.out.println();
            }
        }
    }
}