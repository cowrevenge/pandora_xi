/* DmsgText_ClearHead_1025a830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_ClearHead(struct o_1025a830_0 *param_1, uint32_t *out_eax, uint32_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_ClearHead(a0, a1, a2) DmsgText_ClearHead((struct o_1025a830_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
