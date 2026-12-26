/* sqmoChannel_get_key_ptr_102b3be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoChannel_get_key_ptr(struct o_102b3be0_0 *param_1, uint32_t param_2, uint32_t *out_eax, struct o_102b3be0_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoChannel_get_key_ptr(a0, a1, a2, a3) sqmoChannel_get_key_ptr((struct o_102b3be0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_102b3be0_0 **)(uintptr_t)(a3))
#endif
