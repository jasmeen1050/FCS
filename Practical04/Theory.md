# Practical 4: Basic and User Status Commands in Linux

## Aim

To execute the basic and user status commands of Linux such as su, sudo, man, help, history, who, whoami, id, uname, uptime, free, tty, cal, date, hostname, reboot and clear along with their options.

## Theory

**whoami** – prints the name of the user who is logged in.

**id** – shows the user id (uid), group id (gid) and the groups of the user.

**who** – shows the users who are logged in to the system.

**tty** – prints the name of the terminal we are using.

**hostname** – shows the name of the computer.

**uname** – shows the name of the operating system. Option **-a** shows all the system information.

**uptime** – shows for how long the system has been running.

**free** – shows the used and free memory. Option **-h** shows it in easy to read units.

**date** – shows the current date and time.

**cal** – shows the calendar of the current month.

**sudo** – runs a command with administrator (superuser) rights. It asks for our own password.

**su** – means switch user. It is used to change to another user. **sudo su** changes to the root user and **exit** comes back.

**history** – shows the list of commands typed earlier. **history 10** shows the last 10 commands.

**man** – shows the manual (full help) page of a command. Press q to quit.

**help** – shows help about the built-in commands of the shell, for example help cd.

**clear** – clears the terminal screen.

**reboot** – restarts the computer. It was only studied in this practical and was not executed, because it closes all the running work.

## Steps and Output

**Step 1:** Find the details of the user and the system.

```bash
whoami
id
who
tty
hostname
uname
uname -a
```

**Snapshot 4.1: Output of: whoami, id, who ...**

![Snapshot 4.1](Snapshot_4_1.png)

**Step 2:** See the running time, memory, date and calendar.

```bash
uptime
free
free -h
date
cal
```

**Snapshot 4.2: Output of: uptime, free, free -h ...**

![Snapshot 4.2](Snapshot_4_2.png)

**Step 3:** Use sudo and su to work as administrator, then come back using exit. After that see the history of commands.

```bash
sudo whoami
sudo su
whoami
exit
history 10
```

**Snapshot 4.3: Output of: sudo whoami, sudo su, whoami ...**

![Snapshot 4.3](Snapshot_4_3.png)

**Step 4:** Take help of the commands (press q to come out of the manual page) and then clear the screen.

```bash
help cd
```

**Snapshot 4.4: Output of: help cd**

![Snapshot 4.4](Snapshot_4_4.png)

```bash
man date
```

**Snapshot 4.5: Output of: man date**

![Snapshot 4.5](Snapshot_4_5.png)

```bash
clear
```

**Snapshot 4.6: Output of: clear**

![Snapshot 4.6](Snapshot_4_6.png)

## Result

In this practical I used the user status commands to see the user name, id, terminal and host name, checked the system information, running time, memory, date and calendar, used sudo and su to work as administrator, and used history, help and man to get information about the commands.
