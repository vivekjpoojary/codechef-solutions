import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
        Scanner sc = new Scanner(System.in);
        int g=sc.nextInt();
        int r=sc.nextInt();
        int t=sc.nextInt();
        int c=g+r;
        int p=t%c;
        if (p>=g){
            System.out.println("RED");
        }else{
            System.out.println("Green");
        }
	}
}
