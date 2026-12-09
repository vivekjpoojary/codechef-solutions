import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc =new Scanner(System.in);
		int t =sc.nextInt();
		while(t-->0){
		    int n =sc.nextInt();
		    long minprice=Long.MAX_VALUE;
		    long total=0;
		    for(int i=0;i<n;i++){
		        long price=sc.nextInt();
		        minprice=Math.min(minprice,price);
		        total+=minprice;
		    }
		    System.out.println(total);
		}

	}
}
