/* YmSoundElem_fn_10036460_10036460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmSoundElem_fn_10036460(uintptr_t arg1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSoundElem_fn_10036460(a0, a1, a2) YmSoundElem_fn_10036460((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
