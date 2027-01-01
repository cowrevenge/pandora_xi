/* FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc_10196920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(uint32_t pnx_entry, struct o_1012e6d0_v172 *self, uintptr_t in_edx, uint32_t in_esi, struct o_1012e6d0_v172 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(((a0) == 0x1019692cu ? 1u : (a0) == 0x10196933u ? 2u : (a0) == 0x10196941u ? 3u : (a0) == 0x1019694bu ? 4u : (a0) == 0x1019695bu ? 5u : (a0) == 0x10196965u ? 6u : (a0) == 0x10196971u ? 7u : 0u), (struct o_1012e6d0_v172 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1012e6d0_v172 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
