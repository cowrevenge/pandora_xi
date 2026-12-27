/* remove_file_10327412 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t remove_file(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define remove_file(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) remove_file(((a0) == 0x10327422u ? 1u : (a0) == 0x1032742au ? 2u : (a0) == 0x1032742cu ? 3u : (a0) == 0x10327430u ? 4u : (a0) == 0x1032743bu ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
