/* FsUserData_do_FileMngSubmitPathKind1_101b9b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsUserData_do_FileMngSubmitPathKind1(uint32_t pnx_entry, struct o_101b9b00_1 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101b9b00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsUserData_do_FileMngSubmitPathKind1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FsUserData_do_FileMngSubmitPathKind1(((a0) == 0x101b9b16u ? 1u : (a0) == 0x101b9b24u ? 2u : (a0) == 0x101b9b2eu ? 3u : (a0) == 0x101b9b4au ? 4u : (a0) == 0x101b9b6bu ? 5u : (a0) == 0x101b9b76u ? 6u : (a0) == 0x101b9ba7u ? 7u : 0u), (struct o_101b9b00_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101b9b00_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
