/* sqshDispListDestroy_inner_step_102a20d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshDispListDestroy_inner_step(struct o_102a20d0_0 *param, uint32_t eax, void *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshDispListDestroy_inner_step(a0, a1, a2, a3) sqshDispListDestroy_inner_step((struct o_102a20d0_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a3))
#endif
