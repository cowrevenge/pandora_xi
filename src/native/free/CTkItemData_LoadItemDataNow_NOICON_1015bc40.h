/* CTkItemData_LoadItemDataNow_NOICON_1015bc40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_LoadItemDataNow_NOICON(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkItemData_LoadItemDataNow_NOICON(((a0) == 0x1015bc5du ? 1u : (a0) == 0x1015bc6eu ? 2u : (a0) == 0x1015bc7eu ? 3u : (a0) == 0x1015bc87u ? 4u : (a0) == 0x1015bc9du ? 5u : (a0) == 0x1015bcacu ? 6u : (a0) == 0x1015bcc6u ? 7u : (a0) == 0x1015bcf0u ? 8u : (a0) == 0x1015bd20u ? 9u : (a0) == 0x1015bd29u ? 10u : (a0) == 0x1015bd2bu ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
