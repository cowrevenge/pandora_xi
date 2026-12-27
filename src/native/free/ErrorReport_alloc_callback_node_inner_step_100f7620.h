/* ErrorReport_alloc_callback_node_inner_step_100f7620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ErrorReport_alloc_callback_node_inner_step(uintptr_t arg1, uintptr_t arg2, struct o_100f7620_2 *arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ErrorReport_alloc_callback_node_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)ErrorReport_alloc_callback_node_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100f7620_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
