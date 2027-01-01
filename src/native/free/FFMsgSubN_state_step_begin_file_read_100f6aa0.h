/* FFMsgSubN_state_step_begin_file_read_100f6aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsgSubN_state_step_begin_file_read(uint32_t pnx_entry, void *self, struct o_100f6aa0_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsgSubN_state_step_begin_file_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FFMsgSubN_state_step_begin_file_read(((a0) == 0x100f6ab8u ? 1u : (a0) == 0x100f6acdu ? 2u : (a0) == 0x100f6ad4u ? 3u : (a0) == 0x100f6ad7u ? 4u : (a0) == 0x100f6ae6u ? 5u : (a0) == 0x100f6aedu ? 6u : (a0) == 0x100f6af5u ? 7u : (a0) == 0x100f6affu ? 8u : (a0) == 0x100f6b07u ? 9u : (a0) == 0x100f6b10u ? 10u : (a0) == 0x100f6b12u ? 11u : 0u), (void *)(uintptr_t)(a1), (struct o_100f6aa0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
