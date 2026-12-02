import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
        while (t--> 0) {

            int n = sc.nextInt();
            int freq[] = new int[n + 1];
            int i;
            for (i = 0; i < n; i++) {
                int x = sc.nextInt();
                freq[x]++;

            }
            int max = 0;
            for (i = 0; i <= n; i++) {
                if (freq[i] > max) {
                    max = freq[i];
                }

            }
            System.out.println(n - max);

        }
    }
}