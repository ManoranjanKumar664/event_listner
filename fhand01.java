import java.io.*;

public class fhand01
{
    public static void main(String []args) throws FileNotFoundException, IOException
    {
        File a=new File("C:\\Users\\HP\\Desktop\\myfile02.txt");
        FileWriter mano=new FileWriter(a, true);
        mano.write("how are you?");
        mano.close();
    }
}