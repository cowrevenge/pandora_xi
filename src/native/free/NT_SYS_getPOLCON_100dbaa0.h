/* NT_SYS_getPOLCON_100dbaa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_SYS_getPOLCON(struct o_100dbaa0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_SYS_getPOLCON(a0, a1) NT_SYS_getPOLCON((struct o_100dbaa0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
