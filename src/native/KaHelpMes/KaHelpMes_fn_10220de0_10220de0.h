/* KaHelpMes_fn_10220de0_10220de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaHelpMes_fn_10220de0(struct o_10220de0_0 *self, uintptr_t **arg1, struct o_10220de0_2 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaHelpMes_fn_10220de0(a0, a1, a2) KaHelpMes_fn_10220de0((struct o_10220de0_0 *)(uintptr_t)(a0), (uintptr_t **)(uintptr_t)(a1), (struct o_10220de0_2 *)(uintptr_t)(a2))
#endif
