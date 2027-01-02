/* SqSnapRef_do_ComputeTransform_1028e080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqSnapRef_do_ComputeTransform(uint32_t pnx_entry, uint32_t arg4, struct o_1028e080_2 *arg1, struct o_1028e080_3 *arg2, uint32_t arg3, struct o_1028e080_5 *in_eax, uint32_t in_edi, uintptr_t in_esi, struct o_1028e080_8 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqSnapRef_do_ComputeTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) SqSnapRef_do_ComputeTransform(((a0) == 0x1028e095u ? 1u : (a0) == 0x1028e09eu ? 2u : (a0) == 0x1028e0c7u ? 3u : (a0) == 0x1028e0f8u ? 4u : (a0) == 0x1028e118u ? 5u : (a0) == 0x1028e13eu ? 6u : (a0) == 0x1028e148u ? 7u : (a0) == 0x1028e157u ? 8u : 0u), (a1), (struct o_1028e080_2 *)(uintptr_t)(a2), (struct o_1028e080_3 *)(uintptr_t)(a3), (a4), (struct o_1028e080_5 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1028e080_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
