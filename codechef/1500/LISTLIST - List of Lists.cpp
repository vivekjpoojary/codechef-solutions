import java.util.*;

class Codechef {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int[] freq = new int[n + 1];
            int maxFreq = 0;

            for (int i = 0; i < n; i++) {
                int x = sc.nextInt();
                freq[x]++;
                if (freq[x] > maxFreq) {
                    maxFreq = freq[x];
                }
            }

            if (maxFreq == n) {
                System.out.println(0);
            } else if (maxFreq == 1) {
                System.out.println(-1);
            } else {
                System.out.println((n - maxFreq) + 1);
            }
        }

        sc.close();
    }
}