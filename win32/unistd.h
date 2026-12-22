#ifndef LARN_WIN32_UNISTD_H
#define LARN_WIN32_UNISTD_H

#include <fcntl.h>
#include <io.h>

#define access _access
#define close _close
#define lseek _lseek
#define open _open
#define read _read
#define unlink _unlink
#define write _write

#endif
