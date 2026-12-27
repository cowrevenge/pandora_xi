/* free_init_ctype_fragment_10322ba6_10322ba6 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_init_ctype_fragment_10322ba6(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_init_ctype_fragment_10322ba6(a0) free_init_ctype_fragment_10322ba6((uintptr_t *)(uintptr_t)(a0))
#endif
