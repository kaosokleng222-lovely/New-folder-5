
Console.Write("Set time (0-23): ");
int alarmHour = int.Parse(Console.ReadLine());

Console.Write("Set minute (0-59): ");
int alarmMinute = int.Parse(Console.ReadLine());

Console.WriteLine($"--- Alarm set for {alarmHour}:{alarmMinute:D2} ---");

while (true)
{
    DateTime now = DateTime.Now;

    Console.Write($"\rCurrent time: {now.ToString("HH:mm:ss")}");

    
    if (now.Hour == alarmHour && now.Minute == alarmMinute)
    {
        Console.WriteLine("\n\n!!! រោទ៍ៗៗៗៗ !!!");
        Console.WriteLine("It's time to wake up!");
        
       
        for (int i = 0; i < 5; i++)
        {
            Console.Beep(); 
            Thread.Sleep(500);
        }
        break;
    }

    Thread.Sleep(1000); // ឱ្យវាឈប់ ១ វិនាទី ទើបឆែកម្ដងទៀត ដើម្បីកុំឱ្យ CPU ដើរខ្លាំងពេក
}