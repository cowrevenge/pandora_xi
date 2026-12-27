/* free_matherr_10324be5_10324be5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_matherr_10324be5(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_matherr_10324be5(a0) free_matherr_10324be5((uintptr_t *)(uintptr_t)(a0))
#endif
