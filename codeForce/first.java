import java.util.*;

public class first {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();  // number of test cases

        while (t-- > 0) {
            int n = sc.nextInt();
            int[] a = new int[n];

            for (int i = 0; i < n; i++) {
                a[i] = sc.nextInt();
            }

            // Use a Set to check for duplicates
            Set<Integer> set = new HashSet<>();
            boolean hasDuplicate = false;

            for (int num : a) {
                if (!set.add(num)) {
                    hasDuplicate = true;
                    break;
                }
            }

            // If duplicates exist, Souvlaki can guarantee a win
            if (hasDuplicate) {
                System.out.println("YES");
            } else {
                System.out.println("NO");
            }
        }

        sc.close();
    }
}