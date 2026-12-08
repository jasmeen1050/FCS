# Practical 13: Analyzing System Performance using Linux Monitoring Commands: top, htop, vmstat, iostat and free

## Aim

To analyze the performance of the computer system by monitoring the CPU utilization, memory usage, disk activity and the running processes using the Linux commands top, htop, vmstat, iostat and free.

## Theory

**top:** It shows the running processes live and updates every few seconds. The top lines show the uptime, the number of tasks, the CPU use (us = user, sy = system, id = idle) and the memory use. The columns show the PID, user, %CPU and %MEM of every process. Press q to quit.

**htop:** It is like top but it is colourful and easy to read, and it shows bars for every CPU and for the memory. Press q to quit. It is installed using sudo apt install htop.

**vmstat:** It shows a report of the processes, memory, swap, disk input/output and CPU. vmstat 2 5 prints the report 5 times with a gap of 2 seconds.

**iostat:** It shows the CPU use and the disk activity (reads and writes per second). It comes in the package sysstat, installed using sudo apt install sysstat.

**free:** It shows the total, used and free memory. Option -h shows it in easy units.

**ps:** It shows the processes which are running. ps aux shows all the processes of the system with their CPU and memory use.

## Steps and Output

**Step 1:** Check the memory of the system.

```bash
free -h
```

**Snapshot 13.1: Output of: free -h**

![Snapshot 13.1](Snapshot_13_1.png)

**Step 2:** Open top and watch the CPU, the memory and the processes. Press q to come out.

```bash
top
```

**Snapshot 13.2: Output of: top**

![Snapshot 13.2](Snapshot_13_2.png)

**Step 3:** Install htop (if it is not installed) and open it. Press q to come out.

```bash
sudo apt install htop
htop
```

**Snapshot 13.3: Output of: htop**

![Snapshot 13.3](Snapshot_13_3.png)

**Step 4:** See the report of the virtual memory and the CPU using vmstat. It prints 5 reports with a gap of 2 seconds.

```bash
vmstat
vmstat 2 5
```

**Snapshot 13.4: Output of: vmstat, vmstat 2 5**

![Snapshot 13.4](Snapshot_13_4.png)

**Step 5:** Install sysstat (if it is not installed) and see the CPU and the disk activity using iostat.

```bash
sudo apt install sysstat
iostat
```

**Snapshot 13.5: Output of: iostat**

![Snapshot 13.5](Snapshot_13_5.png)

**Step 6:** Run a small program in the background which uses the CPU, check it using top (press q to come out) and ps, and then stop it using kill. Check the CPU again.

```bash
yes > /dev/null &
top
ps
kill %1
top
```

**Snapshot 13.6: Output of: top while the program yes is running (the CPU use is high)**

![Snapshot 13.6](Snapshot_13_6.png)

**Snapshot 13.7: Output of: kill %1, top (the CPU use is low again)**

![Snapshot 13.7](Snapshot_13_7.png)

## Result

In this practical I monitored the performance of the system using the commands top, htop, vmstat, iostat and free. I saw the CPU use, the memory use, the disk activity and the running processes, and I saw how the CPU use becomes high when a program is running and becomes low again after it is stopped.
