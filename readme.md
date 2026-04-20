# Testing the difference between CLI and GUI

There are two `c` files. One should build a `CLI` application and the other should build `GUI`. They both should just open the Windows calculator app. The only difference is that the `GUI` exe should not open the terminal.

## Build and run CLI

```bash
gcc main-cli.c -o cli.exe && ./cli.exe
```

## Build and run GUI

```bash
gcc main-gui.c -o gui.exe -mwindows && ./gui.exe
```
