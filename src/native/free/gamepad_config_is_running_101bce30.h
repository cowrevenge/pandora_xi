/* gamepad_config_is_running_101bce30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gamepad_config_is_running(uint32_t pnx_entry, struct o_101bce30_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_101bce30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gamepad_config_is_running(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gamepad_config_is_running(((a0) == 0x101bce3cu ? 1u : (a0) == 0x101bce4cu ? 2u : (a0) == 0x101bce56u ? 3u : (a0) == 0x101bce67u ? 4u : (a0) == 0x101bce6eu ? 5u : (a0) == 0x101bce76u ? 6u : (a0) == 0x101bce87u ? 7u : (a0) == 0x101bce97u ? 8u : (a0) == 0x101bcea1u ? 9u : (a0) == 0x101bcea5u ? 10u : 0u), (struct o_101bce30_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_101bce30_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
