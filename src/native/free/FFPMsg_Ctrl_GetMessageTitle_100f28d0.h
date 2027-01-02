/* FFPMsg_Ctrl_GetMessageTitle_100f28d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_Ctrl_GetMessageTitle(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_Ctrl_GetMessageTitle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)FFPMsg_Ctrl_GetMessageTitle(((a0) == 0x100f28e8u ? 1u : (a0) == 0x100f2914u ? 2u : (a0) == 0x100f2916u ? 3u : (a0) == 0x100f291cu ? 4u : (a0) == 0x100f2920u ? 5u : (a0) == 0x100f2924u ? 6u : (a0) == 0x100f292bu ? 7u : (a0) == 0x100f2930u ? 8u : (a0) == 0x100f2935u ? 9u : (a0) == 0x100f2940u ? 10u : (a0) == 0x100f294au ? 11u : (a0) == 0x100f294eu ? 12u : (a0) == 0x100f2954u ? 13u : (a0) == 0x100f2958u ? 14u : (a0) == 0x100f295cu ? 15u : (a0) == 0x100f2963u ? 16u : (a0) == 0x100f2968u ? 17u : (a0) == 0x100f296du ? 18u : (a0) == 0x100f2978u ? 19u : (a0) == 0x100f297bu ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
