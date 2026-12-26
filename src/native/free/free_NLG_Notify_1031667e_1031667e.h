/* free_NLG_Notify_1031667e_1031667e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_NLG_Notify_1031667e(uint32_t eax, struct o_1031667e_1 *ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_NLG_Notify_1031667e(a0, a1) free_NLG_Notify_1031667e((a0), (struct o_1031667e_1 *)(uintptr_t)(a1))
#endif
