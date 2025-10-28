import java.io.*;

public class hellome
{
    public static void main(String []args) 
    {
        int a;
        try
        {
            FileReader mano=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile01.txt");
            try{
            while((a=mano.read())!=-1)
            {
                System.out.print((char)a);
            }
            }
            catch(IOException i)
            {
                System.out.println("file is not readable");
            }
        }
        catch(FileNotFoundException e)
        {
            System.out.println("file not found");
        }
    }
}