/* YkWndItemUse_close_and_reopen_list_101f2740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemUse_close_and_reopen_list(uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemUse_close_and_reopen_list(a0, a1, a2) (XI_SP(a0) YkWndItemUse_close_and_reopen_list((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
