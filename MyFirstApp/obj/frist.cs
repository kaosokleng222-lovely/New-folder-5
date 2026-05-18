
namespace MyFirstApp.obj;

public class frist
{
    public static void Main(string[] args)
    {
        Console.WriteLine("----------------------------------");
        Console.WriteLine("Hello, C#");
        Console.WriteLine("Today is: " + DateTime.Now.ToShortDateString());
        Console.WriteLine("----------------------------------");
        Console.WriteLine("Current time is: " + DateTime.Now.ToString("HH:mm:ss"));
    }
}