#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/init.h>
#include <linux/sched/signal.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Hima Varshitha Pagolu");
MODULE_DESCRIPTION("Custom Process Monitor Syscall Simulation");

static int __init monitor_init(void) {
    struct task_struct *task;
    printk(KERN_INFO "Process Monitor Module Loaded\n");
    for_each_process(task) {
        printk(KERN_INFO "PID: %d | Name: %s | State: %ld\n", task->pid, task->comm, task->state);
    }
    return 0;
}

static void __exit monitor_exit(void) {
    printk(KERN_INFO "Process Monitor Module Unloaded\n");
}

module_init(monitor_init);
module_exit(monitor_exit);

