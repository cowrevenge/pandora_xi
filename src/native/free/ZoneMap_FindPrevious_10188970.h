/* ZoneMap_FindPrevious_10188970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10003710_t3 *ZoneMap_FindPrevious(void *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_FindPrevious(a0, a1, a2) ((uint32_t)(uintptr_t)ZoneMap_FindPrevious((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
