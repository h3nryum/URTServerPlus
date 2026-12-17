// A windowed launcher keeps Python workers on the console-capable interpreter.
using System;
using System.IO;
using System.Diagnostics;
using System.Windows.Forms;
class Manager {
    [STAThread]
    static int Main() {
        try {
            string root = AppDomain.CurrentDomain.BaseDirectory;
            string exe = File.ReadAllText(Path.Combine(root,"python-path.txt")).Trim();
            if (!Path.IsPathRooted(exe) || !File.Exists(exe) ||
                !String.Equals(Path.GetFileName(exe),"pythonw.exe",StringComparison.OrdinalIgnoreCase))
                throw new FileNotFoundException("Python with Tk is required.");
            var info = new ProcessStartInfo(exe, "-B URTServerPlus.pyw");
            info.WorkingDirectory = root;
            info.UseShellExecute = false;
            using(var child = Process.Start(info)) { child.WaitForExit(); return child.ExitCode; }
        } catch(Exception e) {
            MessageBox.Show(e.Message+"\nRun Setup-Windows.cmd in this folder.","URTServerPlus Manager");
            return 1;
        }
    }
}
