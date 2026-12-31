/* free_CopyMan_103235fc_103235fc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_CopyMan_103235fc(uintptr_t dst, uintptr_t src);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_CopyMan_103235fc(a0, a1) free_CopyMan_103235fc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
