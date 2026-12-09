import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        if (!scanner.hasNextInt()) return;
        int t = scanner.nextInt();

        while (t-- > 0) {
            int n = scanner.nextInt();
            int[] a = new int[n];
            int[] b = new int[n];

            for (int i = 0; i < n; i++) {
                a[i] = scanner.nextInt();
            }
            for (int i = 0; i < n; i++) {
                b[i] = scanner.nextInt();
            }

            int curr = 0;
            int ms = 0;

            for (int i = 0; i < n; i++) {
                if (a[i] > 0 && b[i] > 0) {
                    curr++;
                    if (curr > ms) {
                        ms = curr;
                    }
                } else {
                    curr = 0;
                }
            }

            System.out.println(ms);
        }

        scanner.close();
    }
}