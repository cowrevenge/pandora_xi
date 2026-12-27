/* DmsgText_GetStride_10257c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_GetStride(struct o_10257c90_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetStride(a0, a1) DmsgText_GetStride((struct o_10257c90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
