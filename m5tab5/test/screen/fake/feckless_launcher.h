/* 0003: feckless_launcher, for the screen test: no launcher above, so the
 * settings draw as on a firmware flashed alone. */
#pragma once
#include <stdbool.h>
static inline bool feckless_launcher_present(void) { return false; }
static inline void feckless_launcher_exit(void) {}
