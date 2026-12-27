/* XiAtelMess_XiAtelMess_return_const_61c_100c2ff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelMess_XiAtelMess_return_const_61c(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_return_const_61c(a0) XiAtelMess_XiAtelMess_return_const_61c((uintptr_t *)(uintptr_t)(a0))
#endif
