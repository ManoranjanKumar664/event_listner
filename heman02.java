import java.io.*;

public class heman02
{
    public static void main(String []args) throws IOException,FileNotFoundException
    {
        int a, b;
        FileWriter mano1=new FileWriter("C:\\Users\\HP\\Desktop\\thisisfile03.txt");
        mano1.write("hello world");
        System.out.println("line after write method");
        mano1.close();

        FileReader mano01=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile03.txt");
        while((a=mano01.read())!=-1)
        System.out.print((char)a);
        //mano01.close();

        FileWriter mano2=new FileWriter("C:\\Users\\HP\\Desktop\\thisisfile03.txt");
        mano2.write("this is me");
        mano2.close();
        
        System.out.println();
        FileReader mano02=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile03.txt");
        while((b=mano02.read())!=-1)
        {
            System.out.print((char)b);
        }
        mano02.close();
    }
}