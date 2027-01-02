/* FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsAcquaintanceContainer_getCurrentTellPersonIndex(uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsAcquaintanceContainer_getCurrentTellPersonIndex(a0, a1, a2) FsAcquaintanceContainer_getCurrentTellPersonIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
