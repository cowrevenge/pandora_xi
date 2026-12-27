/* YkWndSearchList_fn_10108070_10108070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndSearchList_fn_10108070(struct o_10108040_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchList_fn_10108070(a0, a1) YkWndSearchList_fn_10108070((struct o_10108040_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
