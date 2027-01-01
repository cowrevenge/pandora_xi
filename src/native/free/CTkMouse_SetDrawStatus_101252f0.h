/* CTkMouse_SetDrawStatus_101252f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMouse_SetDrawStatus(uint32_t pnx_entry, struct o_101252f0_1 *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101252f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMouse_SetDrawStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMouse_SetDrawStatus(((a0) == 0x10125302u ? 1u : (a0) == 0x1012530bu ? 2u : (a0) == 0x10125317u ? 3u : (a0) == 0x1012531cu ? 4u : (a0) == 0x10125321u ? 5u : (a0) == 0x10125325u ? 6u : (a0) == 0x10125332u ? 7u : (a0) == 0x1012533du ? 8u : (a0) == 0x10125341u ? 9u : (a0) == 0x10125353u ? 10u : 0u), (struct o_101252f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101252f0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
