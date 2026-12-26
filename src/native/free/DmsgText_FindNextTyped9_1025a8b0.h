/* DmsgText_FindNextTyped9_1025a8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_FindNextTyped9(struct o_1025a8b0_0 *param_1, struct o_1025a8b0_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_FindNextTyped9(a0, a1) DmsgText_FindNextTyped9((struct o_1025a8b0_0 *)(uintptr_t)(a0), (struct o_1025a8b0_0 **)(uintptr_t)(a1))
#endif
