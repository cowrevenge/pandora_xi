/* sqmoChannel_store_members_indirect_102b3c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoChannel_store_members_indirect(struct o_100446a0_v307 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoChannel_store_members_indirect(a0, a1, a2, a3) sqmoChannel_store_members_indirect((struct o_100446a0_v307 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
