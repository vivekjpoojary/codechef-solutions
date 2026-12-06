import java.util.Arrays;
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int T = sc.nextInt();

        while (T-- > 0) {
            long n = sc.nextLong();
            long m = sc.nextLong();
            Long[] p = new Long[(int) n];

            for (int i = 0; i < n; i++) {
                p[i] = sc.nextLong();
            }

            // Sort plates from largest to smallest
            Arrays.sort(p, (a, b) -> Long.compare(b, a));

            long sum = 0;
            int ans = -1;

            for (int i = 0; i < n; i++) {
                sum += p[i];
                if (sum >= m) {
                    ans = i + 1;
                    break;
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}