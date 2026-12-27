/* CXiTimer_CXiTimer_GetFloat08_10019230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiTimer_CXiTimer_GetFloat08(struct o_1000be50_v31 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_CXiTimer_GetFloat08(a0, a1, a2, a3, a4) CXiTimer_CXiTimer_GetFloat08((struct o_1000be50_v31 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
