/* Routines the compiler may call on its own, e.g. for struct copies. */
#include <stddef.h>

void *memcpy(void *destination, const void *source, size_t size)
{
    char *to = destination;
    const char *from = source;
    while (size--)
        *to++ = *from++;
    return destination;
}

void *memset(void *destination, int value, size_t size)
{
    char *to = destination;
    while (size--)
        *to++ = (char)value;
    return destination;
}
