/* AbilitySortMenuSubI_OnKeyDown_1012e030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t AbilitySortMenuSubI_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AbilitySortMenuSubI_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) AbilitySortMenuSubI_OnKeyDown(((a0) == 0x1012e03au ? 1u : (a0) == 0x1012e03du ? 2u : (a0) == 0x1012e053u ? 3u : (a0) == 0x1012e063u ? 4u : (a0) == 0x1012e06au ? 5u : (a0) == 0x1012e06cu ? 6u : (a0) == 0x1012e091u ? 7u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
