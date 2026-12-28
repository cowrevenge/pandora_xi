/* DmsgText_BindData_10257c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_BindData(struct o_10257c10_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_BindData(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) DmsgText_BindData((struct o_10257c10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
