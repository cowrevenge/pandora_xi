/* CMediaType_ctor_from_major_type_1026a160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMediaType_ctor_from_major_type(struct o_1026a160_0 *self, struct o_1011b3b0_v229 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_ctor_from_major_type(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMediaType_ctor_from_major_type((struct o_1026a160_0 *)(uintptr_t)(a0), (struct o_1011b3b0_v229 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
