/* DmsgText_AppendString_wrapper_a_102597e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_AppendString_wrapper_a(struct o_10259340_1 *self, uint32_t arg0, uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_AppendString_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_AppendString_wrapper_a((struct o_10259340_1 *)(uintptr_t)(a0), (a1), (a2), (a3))))
#endif
