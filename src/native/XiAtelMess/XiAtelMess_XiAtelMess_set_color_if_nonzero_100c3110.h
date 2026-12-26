/* XiAtelMess_XiAtelMess_set_color_if_nonzero_100c3110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_XiAtelMess_set_color_if_nonzero(struct x_XiAtelMess *self, uint32_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_set_color_if_nonzero(a0, a1) XiAtelMess_XiAtelMess_set_color_if_nonzero((struct x_XiAtelMess *)(uintptr_t)(a0), (a1))
#endif
