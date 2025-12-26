
import java.util.*;

class pangram
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner scan = new Scanner(System.in);
        System.out.print("Enter Sentence : ");
        String str = scan.nextLine().toLowerCase();
        int count = 0,alphabet=0;
        for (char ch = 'a'; ch <= 'z'; ch++)
        {
            count = 0;
            for (int i = 0; i < str.length(); i++)
            {
                if (ch == str.charAt(i))
                {
                    count = 1;
                    break;
                }
            }
            if (count == 1)
            {
                alphabet++;
            }
        }

        if (alphabet==26)
            System.out.println("PANGRAM");
        else
            System.out.println("NON PANGRAM");


        StringTokenizer s = new StringTokenizer(str);
        int len=s.countTokens();
        String first=s.nextToken();
        String longest =first;
        String shortest=first;
        for (int i = 0; i < len-1; i++)
        {
            String word = s.nextToken();
            if (word.length()>longest.length())
            {
                longest = word;
            }
            if(word.length()<shortest.length())
            {
                shortest=word;
            }
        }
        System.out.println("First occurring LONGEST word: " + longest);
        System.out.println("First occurring SHORTEST word: " + shortest);
    }

}