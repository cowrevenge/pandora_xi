/* XiActor_XiActor_set_name_hidden_flag_10084ad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_set_name_hidden_flag(struct o_10083340_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_set_name_hidden_flag(a0, a1, a2, a3, a4) XiActor_XiActor_set_name_hidden_flag((struct o_10083340_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
