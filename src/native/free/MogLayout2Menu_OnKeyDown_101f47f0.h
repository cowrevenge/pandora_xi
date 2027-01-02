/* MogLayout2Menu_OnKeyDown_101f47f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MogLayout2Menu_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MogLayout2Menu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) MogLayout2Menu_OnKeyDown(((a0) == 0x101f47feu ? 1u : (a0) == 0x101f480au ? 2u : (a0) == 0x101f482au ? 3u : (a0) == 0x101f4831u ? 4u : (a0) == 0x101f4835u ? 5u : (a0) == 0x101f485au ? 6u : (a0) == 0x101f485eu ? 7u : (a0) == 0x101f4887u ? 8u : (a0) == 0x101f4891u ? 9u : (a0) == 0x101f489eu ? 10u : (a0) == 0x101f48afu ? 11u : (a0) == 0x101f48beu ? 12u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
