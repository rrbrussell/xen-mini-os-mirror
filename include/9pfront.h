#ifndef __9PFRONT_H__
#define __9PFRONT_H__

void *init_9pfront(unsigned int id, const char *mnt);
void *init_9pfront2(unsigned int id, const char *mnt, unsigned int flags);
#ifdef CONFIG_KEXEC
#define INIT9P_FLAG_REINIT 0x01      /* Reinit with data from kexec module. */
#define INIT9P_FLAG_KEXEC  0x02      /* Use kexec module for interface. */
#else
#define INIT9P_FLAG_REINIT 0
#define INIT9P_FLAG_KEXEC  0
#endif

void shutdown_9pfront(void *dev);

#endif /* __9PFRONT_H__ */
