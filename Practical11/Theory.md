# Practical 11: Creating and Configuring a Cloud Virtual Machine and Performing Basic Linux Operations

## Aim

To create and configure a virtual machine on the cloud and to perform the basic Linux operations on that virtual machine.

## Theory

**Virtual machine (VM):** A virtual machine is a computer made by software. It has its own CPU, memory, disk and operating system, but it runs on the real hardware of the cloud provider.

**EC2 instance:** In AWS, a VM is called an EC2 instance. We choose its name, the AMI (Amazon Machine Image, which is the operating system), the instance type (CPU and RAM) and the storage, and then launch it.

**SSH:** SSH (Secure Shell) is used to log in to a remote computer safely and to run the commands on it. The AWS console also has a Connect button (EC2 Instance Connect) which opens a terminal of the instance in the browser.

**Stopping the instance:** AWS charges for the running time of an instance, so the instance should be stopped or terminated when the work is over.

**Commands used:** whoami, hostname, uname -a, pwd, ls, mkdir, cd, echo, cat, free -h and df -h.

## Steps and Output

**Step 1:** Open the AWS Management Console and go to EC2, then Instances. Click on Launch instances.

**Snapshot 11.1: Launch an instance page of EC2**

![Snapshot 11.1](Snapshot_11_1.png)

**Step 2:** Fill the details of the instance: give it a name, select Ubuntu as the operating system (AMI Ubuntu Server 26.04 LTS) and keep the instance type t3.micro, which is free tier eligible. Keep the other settings as they are and click on Launch instance.

**Snapshot 11.2: Configuration of the instance (name, Ubuntu AMI and t3.micro instance type)**

![Snapshot 11.2](Snapshot_11_2_1.png)

![Snapshot 11.2](Snapshot_11_2_2.png)

**Step 3:** Wait for a minute. The instance state shows Running and the status check shows 3/3 checks passed. Select the instance and click on Connect, then use EC2 Instance Connect to open its terminal in the browser.

**Snapshot 11.3: EC2 instance in the running state in the Instances list**

![Snapshot 11.3](Snapshot_11_3.png)

**Step 4:** In the EC2 Instance Connect terminal, check the details of the instance.

```bash
whoami
hostname
uname -a
cat /etc/os-release
```

**Snapshot 11.4: Output of: whoami, hostname, uname -a, cat /etc/os-release (on the EC2 instance)**

![Snapshot 11.4](Snapshot_11_4.png)

**Step 5:** Perform some basic Linux operations on the instance: make a folder, make a file with some text, view it and check the memory and the disk.

```bash
pwd
mkdir cloudlab
cd cloudlab
echo "Cloud practical on AWS" > cloud.txt
cat cloud.txt
ls
free -h
df -h
```

**Snapshot 11.5: Output of: pwd, mkdir cloudlab, cd cloudlab, echo ... > cloud.txt, cat cloud.txt ...**

![Snapshot 11.5](Snapshot_11_5.png)

**Step 6:** Type exit to close the terminal. Then go back to the EC2 Instances page, select the instance, click on Instance state and choose Stop instance (or Terminate instance) so that no charges come. The instance state then changes from Running to Stopped (or Terminated).

```bash
exit
```

## Result

In this practical I created a virtual machine (an EC2 instance) on AWS with Ubuntu as its operating system, connected to it using EC2 Instance Connect and performed the basic Linux operations such as making a folder and a file, viewing the file and checking the memory and the disk. In the end I stopped the instance so that no charges come.
