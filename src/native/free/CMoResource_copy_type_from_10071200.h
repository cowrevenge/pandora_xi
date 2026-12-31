/* CMoResource_copy_type_from_10071200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoResource_copy_type_from(struct o_100030c0_v14 *self, struct o_10028cd0_v254 *arg, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResource_copy_type_from(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoResource_copy_type_from((struct o_100030c0_v14 *)(uintptr_t)(a0), (struct o_10028cd0_v254 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
