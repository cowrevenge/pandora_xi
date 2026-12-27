/* CTkEventMsg_fn_10136a20_10136a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkEventMsg_fn_10136a20(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEventMsg_fn_10136a20(a0, a1, a2) CTkEventMsg_fn_10136a20((a0), (uintptr_t *)(uintptr_t)(a2))
#endif
