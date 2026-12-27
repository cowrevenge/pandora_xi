/* POL_HANDLE_OpenLevelSet_100f15f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t POL_HANDLE_OpenLevelSet(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_HANDLE_OpenLevelSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) POL_HANDLE_OpenLevelSet(((a0) == 0x100f1602u ? 1u : (a0) == 0x100f160au ? 2u : (a0) == 0x100f1615u ? 3u : (a0) == 0x100f161au ? 4u : (a0) == 0x100f162cu ? 5u : (a0) == 0x100f1639u ? 6u : (a0) == 0x100f1641u ? 7u : (a0) == 0x100f1664u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
