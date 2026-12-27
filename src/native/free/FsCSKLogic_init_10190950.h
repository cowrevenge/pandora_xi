/* FsCSKLogic_init_10190950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCSKLogic_init(struct o_10190950_0 *param_1, struct o_10190950_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic_init(a0, a1, a2, a3) FsCSKLogic_init((struct o_10190950_0 *)(uintptr_t)(a0), (struct o_10190950_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
