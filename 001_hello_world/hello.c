#include<linux/module.h>
#include<linux/kernel.h>
#include<linux/init.h>

static int __init hello_init(void)
{
	pr_info("Hello! My 1st linux kernal module loaded\n");
	return 0;
}

static void __exit hello_exit(void)
{
	pr_info("Good bye! linux kernal module unloaded\n");
}

module_init(hello_init);
module_exit(hello_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("J JAYAVARDAN");
MODULE_DESCRIPTION("MY FIRST KERNAL MODULE");
MODULE_VERSION("1.0");
