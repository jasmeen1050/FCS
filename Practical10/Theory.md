# Practical 10: Cloud Computing Concepts: Service Models (IaaS, PaaS, SaaS) and Deployment Models

## Aim

To understand the basic concepts of cloud computing, the cloud service models (IaaS, PaaS and SaaS) and the cloud deployment models, by seeing a real example of each of them on the internet.

## Theory

**Cloud computing:** Cloud computing means using computers, storage, software and other services over the internet instead of keeping them on our own computer. We pay only for what we use, and we can increase or decrease the use whenever we need.

**SaaS (Software as a Service):** The complete software is given to us over the internet and we use it through a browser. We do not install or maintain anything. Examples: Gmail, Google Docs, Google Drive.

**PaaS (Platform as a Service):** The cloud gives a ready platform on which we can write, run and host our own programs. The servers and the operating system are managed by the provider. Examples: AWS Elastic Beanstalk, Heroku, Render.

**IaaS (Infrastructure as a Service):** The provider gives the basic computing resources such as virtual machines, storage and network, and we manage the operating system and the software on them. Examples: Amazon EC2, Google Compute Engine, Microsoft Azure Virtual Machines.

**Public cloud:** The services are owned by a provider and given to many users over the internet, for example AWS, Google Cloud and Azure.

**Private cloud:** The cloud is used by only one organization, for example the cloud of a bank or a university.

**Hybrid cloud:** It is a mix of the public cloud and the private cloud, so that data can move between them.

**Community cloud:** The cloud is shared by a few organizations which have the same needs, for example some government departments.

## Steps and Output

**Step 1:** Open the browser and go to Google Docs (docs.google.com). Log in and create a new blank document, write a line in it and give it a name. This is an example of SaaS, because only the browser is used and nothing is installed.

**Snapshot 10.1: Google Docs opened in the browser with a new document (SaaS)**

![Snapshot 10.1](Snapshot_10_1.png)

**Step 2:** Open the AWS Management Console (console.aws.amazon.com) and log in. In the search box type EC2 and open it, then click on Instances in the menu on the left. The page of EC2 instances (virtual machines) is an example of IaaS, because here we get the machine and manage its operating system ourselves.

**Snapshot 10.2: EC2 Instances page of the AWS console (IaaS)**

![Snapshot 10.2](Snapshot_10_2.png)

**Step 3:** In the same AWS console search for Elastic Beanstalk and open it. This is an example of PaaS, because we only upload our program and AWS runs it without us handling the server.

**Snapshot 10.3: Elastic Beanstalk page of the AWS console (PaaS)**

![Snapshot 10.3](Snapshot_10_3.png)

**Step 4:** In the AWS console click on the Services menu and open All services. See the different services given by AWS, such as Compute, Storage and Security. AWS is a public cloud, because its services are given to everyone over the internet.

**Snapshot 10.4: List of services (All services) given by AWS, the public cloud provider**

![Snapshot 10.4](Snapshot_10_4.png)

**Step 5:** Compare the three service models and write down which part is managed by the user and which part is managed by the provider.

```bash
IaaS : user manages the OS, software and data; provider manages the hardware and network
PaaS : user manages only the program and data; provider manages the OS, servers and network
SaaS : user only uses the software; provider manages everything
```

## Result

In this practical I understood the basic concepts of cloud computing. I saw Google Docs as an example of SaaS, Amazon EC2 as an example of IaaS and AWS Elastic Beanstalk as an example of PaaS, and I learnt the difference between the public, private, hybrid and community deployment models.
