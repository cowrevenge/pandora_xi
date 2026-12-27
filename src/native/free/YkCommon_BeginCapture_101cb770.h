/* YkCommon_BeginCapture_101cb770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkCommon_BeginCapture(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, struct o_101cb770_5 *in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_BeginCapture(a0, a1, a2, a3, a4, a5, a6, a7) YkCommon_BeginCapture(((a0) == 0x101cb78cu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101cb770_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
