# Makefile for Linux Kernel Internals & Embedded Systems Project
# Author: Hima Varshitha Pagolu

obj-m += cfs_module.o
obj-m += custom_syscall.o

all:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

clean:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) clean
