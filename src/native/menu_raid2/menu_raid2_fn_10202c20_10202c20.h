/* menu_raid2_fn_10202c20_10202c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_raid2_fn_10202c20(uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_raid2_fn_10202c20(a0, a1) menu_raid2_fn_10202c20((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
