# Practical 8: Linux Commands for File Management, Directory Navigation, File Viewing and Command Help

## Aim

To learn and execute the basic Linux command-line operations for file management, directory navigation, file viewing and for getting help about commands through the terminal.

## Theory

**touch filename** – makes a new empty file.

**mkdir foldername** – makes a new folder.

**cp source destination** – copies a file into the given place.

**mv old new** – renames a file or moves it to another folder.

**rm filename** – deletes a file.

**cd and ls** – cd is used to move between the folders and ls is used to list the files. Option **-l** shows the details.

**cat filename** – shows the content of a file. **less filename** – shows it page by page (press q to quit).

**man command** – shows the full manual page of a command. **command --help** – shows a short help. **whatis command** – shows a one-line description. **help cd** – shows help of the built-in shell commands.

## Steps and Output

**Step 1:** Make a new folder and some files inside it. Check the files using ls -l.

```bash
cd ~
mkdir filelab
cd filelab
touch a.txt b.txt
ls -l
```

**Snapshot 8.1: Output of: cd ~, mkdir filelab, cd filelab ...**

![Snapshot 8.1](Snapshot_8_1.png)

**Step 2:** Write some text in a file and view the file using cat and less.

```bash
echo "Learning Linux commands" > a.txt
cat a.txt
less a.txt
```

**Snapshot 8.2: Output of: echo "Learning Linux commands" > a.txt, cat a.txt, less a.txt**

![Snapshot 8.2](Snapshot_8_2.png)

**Step 3:** Manage the files and folders using mkdir, cp, mv and rm. Check the files using ls and move between the folders using cd.

```bash
mkdir backup
cp a.txt backup
mv b.txt c.txt
rm c.txt
ls
cd backup
ls
cd ..
```

**Snapshot 8.3: Output of: mkdir backup, cp a.txt backup, mv b.txt c.txt ...**

![Snapshot 8.3](Snapshot_8_3.png)

**Step 4:** Take help of the commands in different ways. Press q to come out of the manual page.

```bash
pwd --help
man cp
whatis cp
help cd
```

**Snapshot 8.4: Output of: pwd --help, man cp, whatis cp ...**

![Snapshot 8.4](Snapshot_8_4_1.png)

![Snapshot 8.4](Snapshot_8_4_2.png)

![Snapshot 8.4](Snapshot_8_4_3.png)

## Result

In this practical I made files and folders, viewed the content of files using cat and less, copied, renamed and deleted files, moved between folders using cd, and took help of the commands using --help, man, whatis and help.
