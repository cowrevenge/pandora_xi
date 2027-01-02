/* free_filwbuf_10326275_10326275 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_filwbuf_10326275(void *self, struct o_10326275_1 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_filwbuf_10326275(a0, a1, a2, a3, a4, a5) (XI_SP(a3) free_filwbuf_10326275((void *)(uintptr_t)(a0), (struct o_10326275_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
