/* sound_command_set_listener_b_inner_step_1024ae70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_command_set_listener_b_inner_step(void *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_command_set_listener_b_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) sound_command_set_listener_b_inner_step((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
#endif
