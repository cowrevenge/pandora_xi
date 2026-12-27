/* YmTask_dtor_step_file_buffer_free_step_ReleaseChain_101c8c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmTask_dtor_step_file_buffer_free_step_ReleaseChain(uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_dtor_step_file_buffer_free_step_ReleaseChain(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_dtor_step_file_buffer_free_step_ReleaseChain((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
