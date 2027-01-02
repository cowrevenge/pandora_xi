/* StAvatar_do_SetIdentity_10271820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StAvatar_do_SetIdentity(uint32_t pnx_entry, struct o_10022fd0_0 *arg1, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_do_SetIdentity(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) StAvatar_do_SetIdentity(((a0) == 0x1027182cu ? 1u : (a0) == 0x1027183au ? 2u : (a0) == 0x10271842u ? 3u : (a0) == 0x10271848u ? 4u : (a0) == 0x10271850u ? 5u : (a0) == 0x10271858u ? 6u : (a0) == 0x1027185eu ? 7u : (a0) == 0x10271865u ? 8u : (a0) == 0x1027186du ? 9u : (a0) == 0x10271873u ? 10u : (a0) == 0x10271882u ? 11u : (a0) == 0x10271b0cu ? 12u : (a0) == 0x10271b15u ? 13u : (a0) == 0x10271b1fu ? 14u : (a0) == 0x10271b24u ? 15u : (a0) == 0x10271b2eu ? 16u : (a0) == 0x10271b3au ? 17u : (a0) == 0x10271b3fu ? 18u : (a0) == 0x10271b4au ? 19u : 0u), (struct o_10022fd0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
