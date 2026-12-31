/* DmsgText_GetDataPtr_10258710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_GetDataPtr(struct o_10028cd0_v172 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetDataPtr(a0, a1) DmsgText_GetDataPtr((struct o_10028cd0_v172 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
