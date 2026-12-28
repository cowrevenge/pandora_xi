/* YkWndItemCtrlEquip_YkWndItemCtrlEquip_GetTitle_10131ab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemCtrlEquip_YkWndItemCtrlEquip_GetTitle(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_GetTitle(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemCtrlEquip_YkWndItemCtrlEquip_GetTitle((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
