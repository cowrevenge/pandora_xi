/* CTkEquip_fn_10133390_10133390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkEquip_fn_10133390(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_fn_10133390(a0) CTkEquip_fn_10133390((uintptr_t *)(uintptr_t)(a0))
#endif
