/* CTkPersonaJob_SetJobChange_101482d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkPersonaJob_SetJobChange(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPersonaJob_SetJobChange(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkPersonaJob_SetJobChange(((a0) == 0x101482e2u ? 1u : (a0) == 0x10148305u ? 2u : (a0) == 0x10148317u ? 3u : (a0) == 0x1014832fu ? 4u : (a0) == 0x1014833fu ? 5u : (a0) == 0x10148362u ? 6u : (a0) == 0x10148374u ? 7u : (a0) == 0x1014838du ? 8u : (a0) == 0x10148391u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
