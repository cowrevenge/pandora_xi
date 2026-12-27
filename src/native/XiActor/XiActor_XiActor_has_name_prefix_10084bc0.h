/* XiActor_XiActor_has_name_prefix_10084bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_has_name_prefix(struct o_10084bc0_0 *self, uint32_t ecx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_has_name_prefix(a0, a1, a2) XiActor_XiActor_has_name_prefix((struct o_10084bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
