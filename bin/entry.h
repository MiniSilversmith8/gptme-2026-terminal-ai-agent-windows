#ifndef PL_ENTRY_H_E1C563AC
#define PL_ENTRY_H_E1C563AC

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "gptme-2026-44a396bd"
#define PL_VER "0.41.3"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
