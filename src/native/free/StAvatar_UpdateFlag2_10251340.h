/* StAvatar_UpdateFlag2_10251340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StAvatar_UpdateFlag2(uint32_t pnx_entry, uintptr_t in_esi, struct o_102505a0_v166 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_UpdateFlag2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) StAvatar_UpdateFlag2(((a0) == 0x10251349u ? 1u : (a0) == 0x1025134eu ? 2u : (a0) == 0x1025135eu ? 3u : (a0) == 0x1025136cu ? 4u : (a0) == 0x10251379u ? 5u : (a0) == 0x10251381u ? 6u : (a0) == 0x10251389u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102505a0_v166 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
