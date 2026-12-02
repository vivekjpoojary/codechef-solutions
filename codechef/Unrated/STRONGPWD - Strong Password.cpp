import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);
		int t=sc.nextInt();;
		while(t-->0){
		    int n=sc.nextInt();
		    String s=sc.next();
		    int ans =0;
		    int streak =1;
		     for (int i=1;i<n;i++){
		         if(s.charAt(i)==s.charAt(i-1)){
		             streak++;
		             if(streak==3){
		                 ans++;
		                 streak=0;
		             }}else{
		                 streak=1;
		             
		             
		         }
		     }
		     System.out.println(ans);
		}

	}
} 
