# Name of the program
PROG=proj

.PATH: ${.CURDIR}/devices/

# Source code files
SRCS = main.c video.c keyboard.c

# Additional compilation flags
CFLAGS += -pedantic

# Library dependencies
DPADD += ${LIBLCF}
LDADD += -llcf

# include LCOM's makefile
.include <minix.lcom.mk>