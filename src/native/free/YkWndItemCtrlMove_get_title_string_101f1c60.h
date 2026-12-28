/* YkWndItemCtrlMove_get_title_string_101f1c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemCtrlMove_get_title_string(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlMove_get_title_string(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemCtrlMove_get_title_string((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
