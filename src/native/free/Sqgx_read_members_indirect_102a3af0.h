/* Sqgx_read_members_indirect_102a3af0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Sqgx_read_members_indirect(struct o_102a3af0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sqgx_read_members_indirect(a0, a1, a2, a3) Sqgx_read_members_indirect((struct o_102a3af0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
