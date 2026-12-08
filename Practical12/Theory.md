# Practical 12: Virtualization: Creating and Using a Virtual Machine in a Virtualization Environment

## Aim

To understand the concept of virtualization by creating and using a virtual machine in a virtualization environment (Oracle VirtualBox).

## Theory

**Virtualization:** Virtualization means making a virtual (software) version of a computer, so that many operating systems can run on one real computer at the same time. Each one works like a separate computer.

**Host and guest:** The real computer and its operating system is called the host. The virtual machine and the operating system running inside it is called the guest.

**Hypervisor:** The software which creates and runs the virtual machines is called a hypervisor. Oracle VirtualBox and VMware Workstation are examples of it.

**ISO file:** It is the image file of an operating system which is used to install that operating system in the virtual machine.

**Advantages:** Many operating systems can be used on one computer, a new system can be tested safely without harming the real one, and the hardware is used in a better way.

## Steps and Output

**Step 1:** Download and install Oracle VirtualBox on the computer. Also download the ISO file of Ubuntu from ubuntu.com. Open VirtualBox.

**Snapshot 12.1: Oracle VirtualBox Manager window**

![Snapshot 12.1](Snapshot_12_1.png)

**Step 2:** Click on New. Write the name Ubuntu-VM, select the ISO file of Ubuntu, and click Next.

**Snapshot 12.2: New virtual machine window with name and ISO selected**

![Snapshot 12.2](Snapshot_12_2.png)

**Step 3:** Give the hardware to the virtual machine: base memory 2048 MB, 2 processors and a virtual hard disk of 20 GB. Click on Finish.

**Snapshot 12.3: Settings of the new virtual machine (memory, processors and disk)**

![Snapshot 12.3](Snapshot_12_3_1.png)

![Snapshot 12.3](Snapshot_12_3_2.png)

**Step 4:** Select the virtual machine and click on Start. Install Ubuntu by following the screens (or use Try Ubuntu) and wait until the desktop comes.

**Snapshot 12.4: Ubuntu running inside the virtual machine**

![Snapshot 12.4](Snapshot_12_4.png)

**Step 5:** Open the terminal inside the virtual machine and run some commands to see the details of the guest system.

```bash
whoami
hostname
uname -a
lsb_release -a
free -h
```

**Snapshot 12.5: Output of: whoami, hostname, uname -a, lsb_release -a, free -h (inside the VM)**

![Snapshot 12.5](Snapshot_12_5.png)

**Step 6:** Make a folder and a file inside the virtual machine, then shut down the virtual machine from the menu and see that the VirtualBox Manager shows it as Powered Off.

```bash
mkdir vmlab
cd vmlab
echo "Hello from virtual machine" > vm.txt
cat vm.txt
ls
```

**Snapshot 12.6: Output of: mkdir vmlab, cd vmlab, echo ... > vm.txt, cat vm.txt, ls**

![Snapshot 12.6](Snapshot_12_6.png)

**Snapshot 12.7: VirtualBox Manager showing the virtual machine as Powered Off**

![Snapshot 12.7](Snapshot_12_7.png)

## Result

In this practical I installed VirtualBox, created a virtual machine with 2 GB memory and a 20 GB disk, installed Ubuntu in it and used it like a separate computer. In this way I understood how virtualization lets many operating systems run on one real computer.
