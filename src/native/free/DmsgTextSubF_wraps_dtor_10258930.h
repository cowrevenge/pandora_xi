/* DmsgTextSubF_wraps_dtor_10258930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgTextSubF_wraps_dtor(struct o_10028640_v16 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgTextSubF_wraps_dtor(a0, a1, a2) (XI_SP(a2) DmsgTextSubF_wraps_dtor((struct o_10028640_v16 *)(uintptr_t)(a0), (a1)))
#endif
