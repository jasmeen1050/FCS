# Practical 2: Basic Linux Commands: Navigation, File Manipulation and Viewing

## Aim

To learn and use the basic Linux commands for navigation (ls, cd), file manipulation (cp, mv, rm), file viewing (cat, less) and for finding information about commands (whereis, whatis) along with their options.

## Theory

**pwd** – prints the full path of the folder in which we are working.

**ls** – lists the files and folders. Option **-l** shows the details (permissions, owner, size, date) and option **-a** shows the hidden files also.

**cd** – changes the current folder. **cd foldername** goes inside a folder, **cd ..** goes one step back and **cd ~** goes to the home folder.

**cp source destination** – copies a file.

**mv source destination** – moves a file to another place. It is also used to rename a file.

**rm filename** – deletes a file. Option **-i** asks before deleting.

**cat filename** – shows the content of a file on the screen.

**less filename** – shows a big file page by page. Space key goes to the next page and q is used to quit.

**whereis command** – shows the location of the command file.

**whatis command** – shows a one-line description of the command.

**mkdir and echo** were also used in this practical to make a folder and a file with some text.

## Steps and Output

**Step 1:** Open the terminal and see the current folder. List the files in different ways using the options of ls.

```bash
pwd
ls
ls -l
ls -a
```

**Snapshot 2.1: Output of: pwd, ls, ls -l ...**

![Snapshot 2.1](Snapshot_2_1.png)

**Step 2:** Make a practice folder, go inside it, make a file with some text and view it using cat.

```bash
cd ~
mkdir practice
cd practice
echo "This is my first file" > first.txt
cat first.txt
```

**Snapshot 2.2: Output of: cd ~, mkdir practice, cd practice ...**

![Snapshot 2.2](Snapshot_2_2.png)

**Step 3:** Copy the file, rename the copy using mv, and check the result using ls.

```bash
cp first.txt second.txt
mv second.txt renamed.txt
ls
```

**Snapshot 2.3: Output of: cp first.txt second.txt, mv second.txt renamed.txt, ls**

![Snapshot 2.3](Snapshot_2_3.png)

**Step 4:** View a long file using less. Press q to come out.

```bash
less /etc/passwd
```

**Snapshot 2.4: Output of: less /etc/passwd**

![Snapshot 2.4](Snapshot_2_4.png)

**Step 5:** Delete the files. Use -i with rm so that it asks before deleting (type y to confirm).

```bash
rm renamed.txt
rm -i first.txt
ls
```

**Snapshot 2.5: Output of: rm renamed.txt, rm -i first.txt, ls**

![Snapshot 2.5](Snapshot_2_5.png)

**Step 6:** Find the location and the short description of a command and then go back to the home folder.

```bash
whereis ls
whatis ls
cd ..
```

**Snapshot 2.6: Output of: whereis ls, whatis ls, cd ..**

![Snapshot 2.6](Snapshot_2_6.png)

## Result

In this practical I used ls with the options -l and -a to list files, moved between folders using cd, copied, renamed and deleted files using cp, mv and rm, viewed files using cat and less, and found details of a command using whereis and whatis.
