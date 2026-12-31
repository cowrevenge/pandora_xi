/* free_NLG_Notify_1031667e_1031667e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_NLG_Notify_1031667e(uintptr_t eax, struct o_100030c0_v14 *ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_NLG_Notify_1031667e(a0, a1) free_NLG_Notify_1031667e((uintptr_t)(uintptr_t)(a0), (struct o_100030c0_v14 *)(uintptr_t)(a1))
#endif
