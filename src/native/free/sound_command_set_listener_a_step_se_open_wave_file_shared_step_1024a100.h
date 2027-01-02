/* sound_command_set_listener_a_step_se_open_wave_file_shared_step_1024a100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sound_command_set_listener_a_step_se_open_wave_file_shared_step(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_command_set_listener_a_step_se_open_wave_file_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sound_command_set_listener_a_step_se_open_wave_file_shared_step((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
