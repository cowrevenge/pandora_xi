/* D3DX_process_data_simple_main_10302c57 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_process_data_simple_main(uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_process_data_simple_main(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) D3DX_process_data_simple_main((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
