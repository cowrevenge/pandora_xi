/* SqVec_do_ToggleLayerState_102742e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqVec_do_ToggleLayerState(uint32_t pnx_entry, uint32_t in_edi, uint32_t in_esi, struct o_10001520_v178 *machine_edi, struct o_102742e0_4 *machine_esi, struct o_102742e0_6 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_do_ToggleLayerState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) SqVec_do_ToggleLayerState(((a0) == 0x10274302u ? 1u : (a0) == 0x1027430eu ? 2u : 0u), (a1), (a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (struct o_102742e0_4 *)(uintptr_t)(a4), (struct o_102742e0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
