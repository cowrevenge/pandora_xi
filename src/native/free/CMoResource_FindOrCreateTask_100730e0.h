/* CMoResource_FindOrCreateTask_100730e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoResource_FindOrCreateTask(uint32_t pnx_entry, struct o_10010d20_v859 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResource_FindOrCreateTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoResource_FindOrCreateTask(((a0) == 0x100730e9u ? 1u : (a0) == 0x100730edu ? 2u : (a0) == 0x100730efu ? 3u : (a0) == 0x100730f8u ? 4u : (a0) == 0x10073103u ? 5u : (a0) == 0x10073108u ? 6u : (a0) == 0x1007310fu ? 7u : (a0) == 0x10073113u ? 8u : (a0) == 0x10073115u ? 9u : (a0) == 0x10073119u ? 10u : (a0) == 0x1007312eu ? 11u : (a0) == 0x10073150u ? 12u : (a0) == 0x1007316du ? 13u : (a0) == 0x1007317eu ? 14u : (a0) == 0x10073180u ? 15u : (a0) == 0x100731a3u ? 16u : 0u), (struct o_10010d20_v859 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
