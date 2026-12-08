# Practical 9: Creating a GitHub Repository and Synchronizing Local and Remote Repositories

## Aim

To create and manage a GitHub repository and to synchronize the local repository and the remote repository using the basic Git commands.

## Theory

**GitHub:** GitHub is a website where Git repositories are stored on the internet. A repository on GitHub is called a remote repository and the repository on our own computer is called the local repository. GitHub helps us to keep a backup of the code and to work with other people.

**git remote add origin URL** – connects the local repository with the remote repository. The name origin is the usual name given to the remote repository.

**git remote -v** – shows the remote repositories connected to the local repository.

**git branch -M main** – renames the current branch to main.

**git push -u origin main** – sends the commits of the local repository to the main branch of the remote repository. The option -u remembers this, so later only git push is enough.

**git pull origin main** – brings the new changes from the remote repository to the local repository.

**Authentication:** To push to GitHub, it asks for the username and a Personal Access Token in place of the password. The token is made from the GitHub account settings (Developer settings).

## Steps and Output

**Step 1:** Open github.com and log in. Click on New repository, write the repository name fcs-lab-practice, keep it Public and click on Create repository.

**Snapshot 9.1: GitHub page of the new repository fcs-lab-practice (browser)**

![Snapshot 9.1](Snapshot_9_1.png)

**Step 2:** On the computer, make a folder, make it a Git repository, make a README file and make the first commit.

```bash
mkdir githublab
cd githublab
git init
echo "# FCS Lab Practice" > README.md
git add README.md
git commit -m "Add README"
```

**Snapshot 9.2: Output of: mkdir githublab, cd githublab, git init ...**

![Snapshot 9.2](Snapshot_9_2.png)

**Step 3:** Connect the local repository with the remote repository and push the commit. Give the GitHub username and the Personal Access Token when asked.

```bash
git branch -M main
git remote add origin https://github.com/jasmeenkaur154/fcs-lab-practice.git
git remote -v
git push -u origin main
```

**Snapshot 9.3: Output of: git branch -M main, git remote add origin https://github.com/jasmeenkaur154/fcs-lab-practice.git, git remote -v ...**

![Snapshot 9.3](Snapshot_9_3.png)

**Step 4:** Refresh the repository page on GitHub to see the file. Then edit the README.md file on GitHub using the pencil icon and commit the change there.

**Snapshot 9.4: GitHub repository page showing README.md after the push and after the edit (browser)**

![Snapshot 9.4](Snapshot_9_4.png)

**Step 5:** Bring the change from GitHub to the local repository using git pull and check the file.

```bash
git pull origin main
cat README.md
git log
```

**Snapshot 9.5: Output of: git pull origin main, cat README.md, git log**

![Snapshot 9.5](Snapshot_9_5.png)

**Step 6:** Make a change on the computer, commit it and push it to GitHub. Check the status.

```bash
echo "Practical done on Linux" >> README.md
git add README.md
git commit -m "Update README from local"
git push
git status
```

**Snapshot 9.6: Output of: echo "Practical done on Linux" >> README.md, git add README.md, git commit -m "Update README from local" ...**

![Snapshot 9.6](Snapshot_9_6.png)

## Result

In this practical I made a repository on GitHub, connected it with my local repository, and pushed my commit to GitHub. I also brought the changes made on GitHub to my computer using git pull and pushed the new changes from my computer to GitHub. In this way both the local and the remote repositories were synchronized.
