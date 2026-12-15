using System;
using System.IO;
using System.Runtime.InteropServices;

// CleanCharts v1.0.0 — .NET 8 P/Invoke Integration Example
// Download native library from: https://renderlabels.com/cleancharts/cleancharts-sdk-1.0.0.zip
class Program
{
    [DllImport("cleancharts_ffi", CallingConvention = CallingConvention.Cdecl)]
    private static extern IntPtr cleancharts_render_svg([MarshalAs(UnmanagedType.LPUTF8Str)] string input);

    static void Main()
    {
        string samplePath = Path.Combine("samples", "inputs", "ibcs_waterfall.json");
        Console.WriteLine("CleanCharts v1.0.0 (.NET 8 Demo)");
        Console.WriteLine($"Synthetic fixture: {samplePath} (exists={File.Exists(samplePath)})");
        Console.WriteLine("Docs: https://renderlabels.com/cleancharts/manual.html");
    }
}
