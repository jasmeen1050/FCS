# Practical 7: Basic Git Operations: Repository Creation, Staging, Commit and Commit History

## Aim

To understand the basic concept of version control and to perform the basic Git operations such as creating a repository, staging files, committing the changes and viewing the commit history.

## Theory

**Version control:** A version control system keeps a record of all the changes made in the files of a project. With it we can see what was changed and when, and we can go back to an older version if needed. It is also useful when many people work on the same project.

**Git:** Git is a version control system. A folder which is tracked by Git is called a repository. Git has three main areas: the working directory (where we edit files), the staging area (where we put the files which we want to save) and the repository (where the saved versions called commits are kept).

**git --version** – shows the version of Git installed.

**git config** – sets the user name and email which Git writes in every commit. Option **--global** applies it for all the repositories of the user.

**git init** – creates a new empty Git repository in the current folder.

**git status** – shows which files are new (untracked) or staged.

**git add filename** – puts the file in the staging area.

**git commit -m "message"** – saves the staged files in the repository as a new commit with a short message.

**git log** – shows the history of commits with the commit id, author, date and message.

## Steps and Output

**Step 1:** Check whether Git is installed (if not, install it using sudo apt install git). Then set the user name and email.

```bash
git --version
git config --global user.name "Jasmeen Kaur"
git config --global user.email "aulakhkotli533@gmail.com"
```

**Snapshot 7.1: Output of: git --version, git config --global user.name "Jasmeen Kaur", git config --global user.email "aulakhkotli533@gmail.com"**

![Snapshot 7.1](Snapshot_7_1.png)

**Step 2:** Make a folder for the practical, go inside it, and create a Git repository. Check the status.

```bash
mkdir gitlab
cd gitlab
git init
git status
```

**Snapshot 7.2: Output of: mkdir gitlab, cd gitlab, git init ...**

![Snapshot 7.2](Snapshot_7_2.png)

**Step 3:** Make a file, check the status, add it to the staging area, check the status again and make the first commit.

```bash
echo "First line of my notes" > notes.txt
git status
git add notes.txt
git status
git commit -m "Add notes.txt"
```

**Snapshot 7.3: Output of: echo "First line of my notes" > notes.txt, git status, git add notes.txt ...**

![Snapshot 7.3](Snapshot_7_3.png)

**Step 4:** Change the file, add it again and make the second commit.

```bash
echo "Second line of my notes" >> notes.txt
git add notes.txt
git commit -m "Update notes.txt"
```

**Snapshot 7.4: Output of: echo "Second line of my notes" >> notes.txt, git add notes.txt, git commit -m "Update notes.txt"**

![Snapshot 7.4](Snapshot_7_4.png)

**Step 5:** See the commit history.

```bash
git log
```

**Snapshot 7.5: Output of: git log**

![Snapshot 7.5](Snapshot_7_5.png)

## Result

In this practical I made a Git repository, added a file to the staging area, made two commits and saw the history of the commits using git log. I understood how the working directory, staging area and repository work together in version control.
