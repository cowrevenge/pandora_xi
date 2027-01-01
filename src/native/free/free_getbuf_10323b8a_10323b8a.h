/* free_getbuf_10323b8a_10323b8a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_getbuf_10323b8a(struct o_10323b8a_0 *arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_getbuf_10323b8a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) free_getbuf_10323b8a((struct o_10323b8a_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
