

import java.util.Scanner;
public class calculator
{
    public static Scanner scan = new Scanner(System.in);
    public static void main(String args[])
    {
        int a=1;
        while(a==1)
        {
            value();
            System.out.println("");
            System.out.println("               \"Press \'1\' to continue\"       \"Press \'ANY NUMBER\' to end\" ");
            System.out.println("");
            a=scan.nextInt();
        }
        System.out.println("Goodbye ! Have a nice day.");
        scan.close();
    }

    public static void value()
    {
        long num1,num2,num3,num4,num5,num6,num7,num8,num9,num10,num11,ans;;
        int choice, choi;
        System.out.println("Select any one of these to find sulution:-");
        System.out.println("01. Addition ");
        System.out.println("02. Subtraction  ");
        System.out.println("03. Multiplication ");
        System.out.println("04. Division ");
        System.out.println("05. Square ");
        System.out.println("06. Square Root  ");
        System.out.println("07. Cube ");
        System.out.println("08. Cube Root ");
        System.out.print("Select what is your choice:");
        choice = scan.nextInt();
        switch(choice)
        {
            case 1:
            System.out.print("How many terms do you want to add: ");
            choi= scan.nextInt();
            switch(choi)
            {
                case 1:
                System.out.print(" Enter the number: ");
                num1= scan.nextLong();             
                System.out.println(" Your answer is "+num1);
                break;

                case 2:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                ans=num1+num2;
                System.out.println(" Your answer is "+ans);
                break;

                case 3:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                ans=num1+num2+num3;
                System.out.println(" Your answer is "+ans);
                break;

                case 4:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                ans=num1+num2+num3+num4;
                System.out.println(" Your answer is "+ans);
                break;

                case 5:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                ans=num1+num2+num3+num4+num5;
                System.out.println(" Your answer is "+ans);
                break;

                case 6:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                ans=num1+num2+num3+num4+num5+num6;
                System.out.println(" Your answer is "+ans);
                break;

                case 7:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                ans=num1+num2+num3+num4+num5+num6+num7;
                System.out.println(" Your answer is "+ans);
                break;

                case 8:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                ans=num1+num2+num3+num4+num5+num6+num7+num8;
                System.out.println(" Your answer is "+ans);
                break;

                case 9:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                System.out.print(" Enter the ninth number: ");
                num9= scan.nextLong();
                ans=num1+num2+num3+num4+num5+num6+num7+num8+num9;
                System.out.println(" Your answer is "+ans);
                break;

                case 10:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                System.out.print(" Enter the ninth number: ");
                num9= scan.nextLong();
                System.out.print(" Enter the tenth number: ");
                num10= scan.nextLong();
                ans=num1+num2+num3+num4+num5+num6+num7+num8+num9+num10;
                System.out.println(" Your answer is "+ans);
                break;

                case 11:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                System.out.print(" Enter the ninth number: ");
                num9= scan.nextLong();
                System.out.print(" Enter the tenth number: ");
                num10= scan.nextLong();
                System.out.print(" Enter the eleventh number: ");
                num11= scan.nextLong();
                ans=num1+num2+num3+num4+num5+num6+num7+num8+num9+num10+num11;
                System.out.println(" Your answer is "+ans);
                break;

                default:
                System.out.println("Invalid number.");
            }    
            break;

            case 2:
            System.out.print("Enter first number:");   
            num1=scan.nextLong();
            System.out.print("Enter Second number:");   
            num2=scan.nextLong();
            ans=num1-num2;
            System.out.println("Answer is "+ans);
            break;

            case 3:
            System.out.print("How many terms do you want to multiply: ");
            choi= scan.nextInt();
            switch(choi)
            {
                case 1:
                System.out.print(" Enter the number: ");
                num1= scan.nextLong();             
                System.out.println(" Your answer is "+num1);
                break;

                case 2:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                ans=num1*num2;
                System.out.println(" Your answer is "+ans);
                break;

                case 3:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                ans=num1*num2*num3;
                System.out.println(" Your answer is "+ans);
                break;

                case 4:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                ans=num1*num2*num3*num4;
                System.out.println(" Your answer is "+ans);
                break;

                case 5:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                ans=num1*num2*num3*num4*num5;
                System.out.println(" Your answer is "+ans);
                break;

                case 6:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                ans=num1*num2*num3*num4*num5*num6;
                System.out.println(" Your answer is "+ans);
                break;

                case 7:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                ans=num1*num2*num3*num4*num5*num6*num7;
                System.out.println(" Your answer is "+ans);
                break;

                case 8:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                ans=num1*num2*num3*num4*num5*num6*num7*num8;
                System.out.println(" Your answer is "+ans);
                break;

                case 9:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                System.out.print(" Enter the ninth number: ");
                num9= scan.nextLong();
                ans=num1*num2*num3*num4*num5*num6*num7*num8*num9;
                System.out.println(" Your answer is "+ans);
                break;

                case 10:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                System.out.print(" Enter the ninth number: ");
                num9= scan.nextLong();
                System.out.print(" Enter the tenth number: ");
                num10= scan.nextLong();               
                ans=num1*num2*num3*num4*num5*num6*num7*num8*num9*num10;
                System.out.println(" Your answer is "+ans);
                break;

                case 11:
                System.out.print(" Enter the first number: ");
                num1= scan.nextLong();
                System.out.print(" Enter the second number: ");
                num2= scan.nextLong();
                System.out.print(" Enter the third number: ");
                num3= scan.nextLong();
                System.out.print(" Enter the fourth number: ");
                num4= scan.nextLong();
                System.out.print(" Enter the fifth number: ");
                num5= scan.nextLong();
                System.out.print(" Enter the sixth number: ");
                num6= scan.nextLong();
                System.out.print(" Enter the seventh number: ");
                num7= scan.nextLong();
                System.out.print(" Enter the eighth number: ");
                num8= scan.nextLong();
                System.out.print(" Enter the ninth number: ");
                num9= scan.nextLong();
                System.out.print(" Enter the tenth number: ");
                num10= scan.nextLong();
                System.out.print(" Enter the eleventh number: ");
                num11= scan.nextLong();
                ans=num1*num2*num3*num4*num5*num6*num7*num8*num9*num10*num11;
                System.out.println(" Your answer is "+ans);
                break;

                default:
                System.out.println("Invalid number.");
            }
            break;

            case 4:
            System.out.print(" Enter the first number: ");
            num1= scan.nextLong();
            System.out.print(" Enter the second number: ");
            num2= scan.nextLong();
            ans=num1/num2;
            System.out.println(" Division of "+num1+" by "+num2+" is "+ans+". ");
            break;

            case 5:
            System.out.print(" Enter the  number: ");
            num1= scan.nextLong();
            ans=num1*num1;
            System.out.print(" Square of "+num1+" is "+ans+".");
            break;

            case 6:
            System.out.print(" Enter the  number: ");
            num1= scan.nextLong();
            System.out.print(" Square root of "+num1+" is "+Math.sqrt(num1));
            break;

            case 7:
            System.out.print(" Enter the  number: ");
            num1= scan.nextLong();
            ans=num1*num1*num1;
            System.out.print(" Cube of "+num1+" is "+ans+".");
            break;

            case 8:
            System.out.print(" Enter the  number: ");
            num1= scan.nextLong();
            System.out.print(" Square root of "+num1+" is "+Math.cbrt(num1));
            break;

            default:
            System.out.println(" Invalid number");
        }
    }
}