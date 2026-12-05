# 🐙 Octopus App - Compare File Information

Octopus App is a Linux command-line application written in C.

The application compares two files and analyzes various file information obtained through the Linux `stat()` system call.

At the same time, a slightly overenthusiastic octopus comments on the results and shares its thoughts about your files. Please go easy on 🐙.

Current features include:

- Compare file sizes
- Calculate size differences between files
- Display file permissions (`rwxrwxrwx`)
- Check storage efficiency based on block size usage
- Detect files that have not been accessed recently
- Detect files that have not been modified for a long time
- Interactive user comments with dynamic memory allocation (`malloc` / `realloc`)
- Fun octopus commentary 🐙

## Example

```text
🐙 Permission Information 🐙

filename main.c

Owner:rw-
Group:rw-
Other:r--

🐙 Let's compare two files' stat 🐙

main.c is bigger than func.c.
Size difference is 578byte.
```

## Notes

This application was created primarily for learning C programming and Linux file handling.

One thing you should know when using this application is that you should go easy on the octopus's comments. 😊

The octopus may become happy, disappointed, lonely, or overly excited depending on the file information.

Please do not take the octopus too seriously.

🐙 Thank you for visiting the octopus's world.