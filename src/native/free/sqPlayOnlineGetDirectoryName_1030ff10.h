/* sqPlayOnlineGetDirectoryName_1030ff10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqPlayOnlineGetDirectoryName(void *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineGetDirectoryName(a0, a1) ((uint32_t)(uintptr_t)sqPlayOnlineGetDirectoryName((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
