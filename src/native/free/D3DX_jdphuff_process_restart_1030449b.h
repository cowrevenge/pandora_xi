/* D3DX_jdphuff_process_restart_1030449b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_jdphuff_process_restart(struct o_1030449b_0 *in_edi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jdphuff_process_restart(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) D3DX_jdphuff_process_restart((struct o_1030449b_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
