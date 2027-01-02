/* CCmdQueue_EndRun_eh_unwind_10328070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CCmdQueue_EndRun_eh_unwind(uint32_t in_eax, void *in_ebp, uint32_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CCmdQueue_EndRun_eh_unwind(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CCmdQueue_EndRun_eh_unwind((a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
