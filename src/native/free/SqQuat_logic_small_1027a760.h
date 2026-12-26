/* SqQuat_logic_small_1027a760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuat_logic_small(struct o_1027a760_0 *arg1, struct o_1027a760_1 *arg2, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_logic_small(a0, a1, a2) SqQuat_logic_small((struct o_1027a760_0 *)(uintptr_t)(a0), (struct o_1027a760_1 *)(uintptr_t)(a1), (a2))
#endif
