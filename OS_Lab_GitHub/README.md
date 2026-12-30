# Operating Systems Lab – Source Code

This repository contains the source-code programs and Bash script from the Operating Systems Lab questions.

## Folder structure

```text
OS_Lab_GitHub/
├── Q1_Named_Pipe/
│   ├── receiver.cpp
│   └── sender.cpp
├── Q3_Process_Management/
│   └── process.cpp
├── Q4_Shell_Scripting/
│   └── task.sh
├── Q5_File_Copying/
│   └── copyfile.cpp
└── README.md
```

## Requirements

- Linux operating system
- GNU C++ compiler (`g++`) for C++ programs
- Bash shell

## Question 1 – Named Pipe (FIFO)

Demonstrates communication between two processes using a named pipe called `msg_fifo`.

Open two terminals and change to the `Q1_Named_Pipe` folder in both.

Compile:

```bash
g++ receiver.cpp -o receiver
g++ sender.cpp -o sender
```

Run the receiver first in Terminal 1:

```bash
./receiver
```

Then run the sender in Terminal 2:

```bash
./sender
```

Expected result:

- Sender: `Message sent: Hello OS`
- Receiver: `Received: Hello OS`

Run both programs from the same directory. The receiver should be started before the sender.

## Question 3 – Process Management

Demonstrates process creation using `fork()`. The child displays its process ID and exits. The parent waits for the child and then displays its own process ID.

Compile and run from `Q3_Process_Management`:

```bash
g++ process.cpp -o process
./process
```

The process IDs will vary each time the program runs.

## Question 4 – Shell Scripting

The Bash script asks for a number of sessions from 1 to 5, creates directories named `lab1`, `lab2`, and so on, and displays each directory name.

Run from `Q4_Shell_Scripting`:

```bash
bash task.sh
```

Enter a number when prompted, for example `3`.

Expected output:

```text
Enter number of sessions (1 to 5):
3
Created lab1
Created lab2
Created lab3
```

Check the created directories:

```bash
ls
```

The script uses `mkdir` to create directories. If a directory with the same name already exists, `mkdir` may display an error for that directory.

## Question 5 – File Copying

Copies the contents of `source.txt` into `backup.txt` using `open()`, `read()`, `write()`, and `close()`.

First, create a source file inside `Q5_File_Copying`:

```bash
echo "Operating Systems Lab" > source.txt
```

Compile and run:

```bash
g++ copyfile.cpp -o copyfile
./copyfile
```

Verify the copied content:

```bash
cat backup.txt
```

The program creates `backup.txt` if it does not exist and replaces its old contents if it already exists.

## Notes

- Question 2 is about FCFS and SRTF scheduling calculations; it does not require a source-code file.
- The C++ programs use POSIX/Linux system calls and should be compiled in a Linux environment such as Ubuntu.
- Run each program from its corresponding question folder.
