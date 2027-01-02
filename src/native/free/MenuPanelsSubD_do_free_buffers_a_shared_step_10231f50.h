/* MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanelsSubD_do_free_buffers_a_shared_step(struct o_10231ec0_1 *self, uintptr_t arg1, uintptr_t eax, uintptr_t ecx, uintptr_t edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubD_do_free_buffers_a_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) MenuPanelsSubD_do_free_buffers_a_shared_step((struct o_10231ec0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
#endif
