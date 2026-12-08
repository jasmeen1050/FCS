# Practical 3: Directory-Oriented Commands: cd, pwd, mkdir and rmdir

## Aim

To execute the directory-oriented commands cd, pwd, mkdir and rmdir with their options and to understand how folders are made, entered and removed in Linux.

## Theory

**pwd** – print working directory. It shows the full path of the folder in which we are now.

**cd** – change directory. **cd folder** goes inside a folder, **cd ..** goes to the parent folder and **cd ~** goes to the home folder.

**mkdir foldername** – makes a new folder. Option **-v** prints a message for every folder made and option **-p** makes the parent folders also (for example college/sem1).

**rmdir foldername** – removes an empty folder only. If the folder has something inside it, rmdir shows an error.

**ls** – lists the files and folders, and is used to check the result of the other commands.

## Steps and Output

**Step 1:** Go to the home folder, make a folder named dirlab and go inside it. Check the path using pwd.

```bash
cd ~
mkdir dirlab
cd dirlab
pwd
```

**Snapshot 3.1: Output of: cd ~, mkdir dirlab, cd dirlab ...**

![Snapshot 3.1](Snapshot_3_1.png)

**Step 2:** Make more folders. Use -v to see the message and -p to make a folder inside a folder.

```bash
mkdir docs images
mkdir -v notes
mkdir -p college/sem1
ls
```

**Snapshot 3.2: Output of: mkdir docs images, mkdir -v notes, mkdir -p college/sem1 ...**

![Snapshot 3.2](Snapshot_3_2.png)

**Step 3:** Move inside the folders using cd and check the place using pwd.

```bash
cd college
cd sem1
pwd
cd ..
cd ..
pwd
```

**Snapshot 3.3: Output of: cd college, cd sem1, pwd ...**

![Snapshot 3.3](Snapshot_3_3.png)

**Step 4:** Remove an empty folder. Then try to remove a folder which is not empty (it will show an error). After that remove the folders one by one, from the inside to the outside.

```bash
rmdir notes
rmdir college
rmdir college/sem1
rmdir college
ls
```

**Snapshot 3.4: Output of: rmdir notes, rmdir college, rmdir college/sem1 ...**

![Snapshot 3.4](Snapshot_3_4.png)

**Step 5:** Come back to the home folder.

```bash
cd ~
pwd
```

**Snapshot 3.5: Output of: cd ~, pwd**

![Snapshot 3.5](Snapshot_3_5.png)

## Result

In this practical I made folders using mkdir with the options -v and -p, moved between folders using cd, checked my place using pwd, and removed folders using rmdir. I saw that rmdir works only on empty folders.
