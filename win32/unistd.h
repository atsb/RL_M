#ifndef LARN_WIN32_UNISTD_H
#define LARN_WIN32_UNISTD_H

#include <fcntl.h>
#include <io.h>
#include <sys/stat.h>
#include <BaseTsd.h>

typedef SSIZE_T ssize_t;

#ifndef S_IWUSR
#define S_IWUSR _S_IWRITE
#endif

#define access _access
#define close _close
#define lseek _lseek
#define open _open
#define read _read
#define unlink _unlink
#define write _write

#endif
