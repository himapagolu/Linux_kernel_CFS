#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/sched.h>
#include <linux/init.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Hima Varshitha Pagolu");
MODULE_DESCRIPTION("CFS Enhancement Example - Simulated Module for CPU Scheduling Study");

static int __init cfs_module_init(void) {
    printk(KERN_INFO "CFS Module Loaded: Simulating Scheduler Enhancement...\n");

    struct task_struct *task;
    int count = 0;
    for_each_process(task) {
        if (task->state == TASK_RUNNING) {
            count++;
        }
    }
    printk(KERN_INFO "Active Running Tasks: %d\n", count);
    return 0;
}

static void __exit cfs_module_exit(void) {
    printk(KERN_INFO "CFS Module Unloaded.\n");
}

module_init(cfs_module_init);
module_exit(cfs_module_exit);

