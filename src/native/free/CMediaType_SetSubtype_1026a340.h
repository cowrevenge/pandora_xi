/* CMediaType_SetSubtype_1026a340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaType_SetSubtype(struct o_101164d0_v3 *self, struct o_10026de0_0 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_SetSubtype(a0, a1, a2) CMediaType_SetSubtype((struct o_101164d0_v3 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
