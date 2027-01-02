/* gamepad_config_window_resume_101bcc30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gamepad_config_window_resume(uint32_t pnx_entry, struct o_101bcc30_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, struct o_101bcc30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gamepad_config_window_resume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) gamepad_config_window_resume(((a0) == 0x101bcc40u ? 1u : (a0) == 0x101bcc44u ? 2u : (a0) == 0x101bcc4bu ? 3u : (a0) == 0x101bcc5eu ? 4u : (a0) == 0x101bcc65u ? 5u : (a0) == 0x101bcc78u ? 6u : (a0) == 0x101bcc83u ? 7u : (a0) == 0x101bcc8au ? 8u : (a0) == 0x101bcc91u ? 9u : 0u), (struct o_101bcc30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101bcc30_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
