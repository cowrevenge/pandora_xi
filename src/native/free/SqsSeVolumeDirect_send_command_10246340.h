/* SqsSeVolumeDirect_send_command_10246340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsSeVolumeDirect_send_command(struct o_10035fb0_v13 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsSeVolumeDirect_send_command(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqsSeVolumeDirect_send_command((struct o_10035fb0_v13 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
