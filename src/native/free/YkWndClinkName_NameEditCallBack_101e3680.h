/* YkWndClinkName_NameEditCallBack_101e3680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t *YkWndClinkName_NameEditCallBack(uint32_t *param_1, uint32_t param_2, uint32_t **out_eax, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndClinkName_NameEditCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndClinkName_NameEditCallBack((uint32_t *)(uintptr_t)(a0), (a1), (uint32_t **)(uintptr_t)(a2), (a3), (a4)))
#endif
