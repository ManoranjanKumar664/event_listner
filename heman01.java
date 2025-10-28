import java.io.*;
public class heman01
{
    public static void main(String []args) throws IOException
    {
        int a, b;
        try{
        FileReader mano=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile02.txt");
        while((a=mano.read())!=-1)
        {
            System.out.print((char)a);
        }
        mano.close();
        }
        catch(FileNotFoundException f)
        {
            System.out.println("file not found");
        }

        System.out.println();
        try{
        FileReader mano2=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile02.txt");
        while((b=mano2.read())!=-1)
        {
            System.out.print((char)b);
        }
        }
        catch(FileNotFoundException f)
        {
            System.out.println("file not found");
        }
    }
}