/* showHelpText_inner_step_10080300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t showHelpText_inner_step(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define showHelpText_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)showHelpText_inner_step(((a0) == 0x10080309u ? 1u : (a0) == 0x10080317u ? 2u : (a0) == 0x10080322u ? 3u : (a0) == 0x10080329u ? 4u : (a0) == 0x10080332u ? 5u : (a0) == 0x10080334u ? 6u : (a0) == 0x1008033cu ? 7u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
#endif
