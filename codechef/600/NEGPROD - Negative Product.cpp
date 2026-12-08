import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t-- > 0) {
            int a = scanner.nextInt();
            int b = scanner.nextInt();
            int c = scanner.nextInt();
            int d=a*b;
           int e=a*c;
       int     f=b*c;
            if(d<0||e<0||f<0){
                System.out.println("yes");
            }else{
                System.out.println("no");
            }
        }
    }
}
