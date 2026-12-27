/* DmsgText_BindSource_10257bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_BindSource(uintptr_t param_1, uintptr_t param_2, struct o_10257bc0_2 *in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_BindSource(a0, a1, a2, a3, a4) DmsgText_BindSource((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10257bc0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
#endif
