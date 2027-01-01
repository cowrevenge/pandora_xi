/* free_msize_finally_unlock_b_1031d2ae_1031d2ae - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_msize_finally_unlock_b_1031d2ae(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_msize_finally_unlock_b_1031d2ae(a0, a1, a2) free_msize_finally_unlock_b_1031d2ae((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
