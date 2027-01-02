/* SortConfirmMenu_OnKeyDown_102228b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SortConfirmMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SortConfirmMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) SortConfirmMenu_OnKeyDown(((a0) == 0x102228bdu ? 1u : (a0) == 0x102228c0u ? 2u : (a0) == 0x102228c7u ? 3u : (a0) == 0x102228d9u ? 4u : (a0) == 0x102228e1u ? 5u : (a0) == 0x102228e4u ? 6u : (a0) == 0x102228ebu ? 7u : (a0) == 0x102228f0u ? 8u : (a0) == 0x102228f7u ? 9u : (a0) == 0x1022290cu ? 10u : (a0) == 0x1022291bu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
