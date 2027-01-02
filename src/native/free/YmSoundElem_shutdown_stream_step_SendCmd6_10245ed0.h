/* YmSoundElem_shutdown_stream_step_SendCmd6_10245ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmSoundElem_shutdown_stream_step_SendCmd6(struct o_10245ed0_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSoundElem_shutdown_stream_step_SendCmd6(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmSoundElem_shutdown_stream_step_SendCmd6((struct o_10245ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
