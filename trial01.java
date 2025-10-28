import java.util.*;
import java.io.*;

public class trial01
{
public static void main(String []args) throws IOException
{
    int a;
    int i=0;
    char x[]=new char[50];
   // String x=new String();
    try{
       FileReader mano2=new FileReader("C:\\Users\\HP\\Desktop\\event_listner\\demofile01.txt");
       while((a=mano2.read())!=-1)
       {
          x[i]=(char)a; 
          i++;
       }
      // System.out.println(x);
    }
    catch(FileNotFoundException e)
    {
        System.out.println("program ended as default catch is executed");
    }
}
}