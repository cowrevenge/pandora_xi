/* SqshTriStrip_in_file_sqshTriStrip_inner_step_102b44d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqshTriStrip_in_file_sqshTriStrip_inner_step(struct o_100013c0_t3 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshTriStrip_in_file_sqshTriStrip_inner_step(a0, a1, a2, a3, a4) SqshTriStrip_in_file_sqshTriStrip_inner_step((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
