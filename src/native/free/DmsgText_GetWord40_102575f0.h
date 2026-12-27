/* DmsgText_GetWord40_102575f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_GetWord40(struct o_10025180_v1 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetWord40(a0, a1) DmsgText_GetWord40((struct o_10025180_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
