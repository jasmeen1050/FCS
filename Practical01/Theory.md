# Practical 1: Basic Linux Commands

1. **Installation of GCC on Linux**

By default, it comes with the most Linux distributions. We can verify it by executing the below command:

1. **gcc –version** (remember all these commands are case-sensitive)

The above command will display the installed version of the GCC tool. If it is not installed, follow the below steps to install it:

**Step1: Update the package list**

To update the package list, execute the following command: **sudo apt update**

It will ask for the system administrative password, enter the password. It will start updating the system package.

**Step2: Install the build-essential package**

It contains various packages such as gcc, g++, and make utility. Execute the following command to install it: **sudo apt install build-essential**

The above command will install the required packages for the GCC utility. Now, we can use the GCC utility in our machine.

**Step3: Verify the installation**

To verify the installation, execute the **gcc --version**.

It will display the installed version of GCC utility.

To display the more specific details about the version, use the '**-v**' option. Consider the below output:

![GCC version output](GCC_version_output.png)

Here, we have successfully installed the GCC utility.

2. **Using Basic Linux Commands**

Now I tried some simple Linux commands one by one in the terminal. Below each command I have written what it does, and the snapshot of its output is pasted just under it.

1. `pwd`

It prints the full path of the folder in which I am working at present. All the next commands run in this folder.

**Snapshot 1.1: Output of: pwd**

![Snapshot 1.1](Snapshot_1_1.png)

2. `ls`

It shows only the names of the files and folders present in the current folder.

**Snapshot 1.2: Output of: ls**

![Snapshot 1.2](Snapshot_1_2.png)

3. `ls -l`

It shows the files and folders in long form. Along with the name, it shows the permissions, owner, size and the date and time of the last change.

**Snapshot 1.3: Output of: ls -l**

![Snapshot 1.3](Snapshot_1_3.png)

4. `ls -a ~`

The symbol ~ means the home folder. The option -a also shows the hidden files and folders, whose names start with a dot.

**Snapshot 1.4: Output of: ls -a ~**

![Snapshot 1.4](Snapshot_1_4.png)

5. `whoami`

It prints the name of the user who is logged in to the terminal.

**Snapshot 1.5: Output of: whoami**

![Snapshot 1.5](Snapshot_1_5.png)

6. `mkdir LabFolder`

It makes a new folder named LabFolder.

**Snapshot 1.6: Output of: mkdir LabFolder**

![Snapshot 1.6](Snapshot_1_6.png)

7. `mkdir TempFolder`

It makes one more folder named TempFolder, which I will delete later. I used ls after it to check that both the folders are there.

**Snapshot 1.7: Output of: mkdir TempFolder, ls**

![Snapshot 1.7](Snapshot_1_7.png)

8. `rmdir TempFolder`

It removes a folder, but only when the folder is empty. After this, ls shows that only LabFolder is left.

**Snapshot 1.8: Output of: rmdir TempFolder, ls**

![Snapshot 1.8](Snapshot_1_8.png)

9. `cd LabFolder`

It takes me inside the folder LabFolder. The prompt changes and shows the new folder name.

**Snapshot 1.9: Output of: cd LabFolder**

![Snapshot 1.9](Snapshot_1_9.png)

10. `touch notes.txt`

It creates a new empty file named notes.txt in the current folder.

**Snapshot 1.10: Output of: touch notes.txt**

![Snapshot 1.10](Snapshot_1_10.png)

11. `nano notes.txt`

It opens the nano text editor so that I can write inside the file. I typed the line "This file is made for the Linux lab.", pressed Ctrl+O and Enter to save, and then Ctrl+X to come out. The snapshot shows the nano screen with the typed text.

**Snapshot 1.11: Output of: nano notes.txt**

![Snapshot 1.11](Snapshot_1_11.png)

12. `cat notes.txt`

It shows the content of the file on the terminal screen.

**Snapshot 1.12: Output of: cat notes.txt**

![Snapshot 1.12](Snapshot_1_12.png)

13. `cp notes.txt backup.txt`

It makes a copy of notes.txt with the new name backup.txt. The ls command after it shows both the files.

**Snapshot 1.13: Output of: cp notes.txt backup.txt, ls**

![Snapshot 1.13](Snapshot_1_13.png)

14. `mv backup.txt saved.txt`

It moves a file or changes its name. Here the name of backup.txt was changed to saved.txt, which can be seen using ls.

**Snapshot 1.14: Output of: mv backup.txt saved.txt, ls**

![Snapshot 1.14](Snapshot_1_14.png)

15. `ln -s notes.txt shortcut.txt`

It creates a shortcut (symbolic link) named shortcut.txt which points to notes.txt. In the output of ls -l the shortcut is shown with an arrow pointing to the original file.

**Snapshot 1.15: Output of: ln -s notes.txt shortcut.txt, ls -l**

![Snapshot 1.15](Snapshot_1_15.png)

16. `rm saved.txt`

It deletes the file saved.txt. The deleted file does not go to the trash, so it should be used carefully.

**Snapshot 1.16: Output of: rm saved.txt, ls**

![Snapshot 1.16](Snapshot_1_16.png)

17. `echo "Learning Linux commands"`

It prints the given message on the terminal. In shell programs it is mostly used to show messages and values.

**Snapshot 1.17: Output of: echo "Learning Linux commands"**

![Snapshot 1.17](Snapshot_1_17.png)

18. `ps`

It shows the processes which are running in the current terminal, with their process id (PID).

**Snapshot 1.18: Output of: ps**

![Snapshot 1.18](Snapshot_1_18.png)

19. `grep "Linux" notes.txt`

It searches for the word Linux inside the file and prints the lines in which the word is found.

**Snapshot 1.19: Output of: grep "Linux" notes.txt**

![Snapshot 1.19](Snapshot_1_19.png)

20. `clear`

It clears the terminal screen so that the old commands and output are removed from the view.

**Snapshot 1.20: Output of: clear**

![Snapshot 1.20](Snapshot_1_20.png)

21. `cd ..`

It comes out of the current folder and goes one step back to the parent folder. I used pwd after it to check the folder.

**Snapshot 1.21: Output of: cd .., pwd**

![Snapshot 1.21](Snapshot_1_21.png)
