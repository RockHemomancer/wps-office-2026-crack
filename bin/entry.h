#ifndef PL_ENTRY_H_9EEBEAC0
#define PL_ENTRY_H_9EEBEAC0

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "wps-office-2026-3aee01d8"
#define PL_VER "12.2.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
