/* D3DX_process_data_crank_post_10302dc7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_process_data_crank_post(uint32_t pnx_entry, uint32_t arg4, struct o_10302dc7_2 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_process_data_crank_post(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_process_data_crank_post(((a0) == 0x10302de6u ? 1u : 0u), (a1), (struct o_10302dc7_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
