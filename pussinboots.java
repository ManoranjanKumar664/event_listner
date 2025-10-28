import java.io.*;

class pussinboots
{
    public static void main(String []args) //throws FileNotFoundException
    {
        int a, b,c;
        
        try
        {
            FileWriter mano1=new FileWriter("C:\\Users\\HP\\Desktop\\thisisfile02.txt");
            mano1.write("hii there! I hope you are doing well");
            mano1.close();
         //System.out.println("only opened");
        }
        catch(IOException x)
        {
            System.out.println("exception");
        } 

        try
        {
        FileReader mano=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile02.txt");
        try{

        while((a=mano.read())!=-1)
        {
            System.out.print((char)a);
        }
        mano.close();
        System.out.println();
        System.out.println("hello");
       // while((c=mano.read())!=-1)
        //{
          //  System.out.print((char)c);
       // }

       // mano.close();
        }
        catch(IOException i)
        {
            System.out.println("file is not readable");
        }

        }
        catch(FileNotFoundException e)
        {
            System.out.println(e.getMessage());
            System.out.println("this not found");
        }
        
        try{
            FileReader mano3=new FileReader("C:\\Users\\HP\\Desktop\\thisisfile01.txt");
        try
        {
            while((b=mano3.read())!=-1)
            {
                System.out.print((char)b);
            }
        }
        catch(IOException s)
        {
            System.out.println("file is not readable");
        } 
        }
        catch(FileNotFoundException f)
        {
            System.out.println(f.getMessage());
        }
    }
}