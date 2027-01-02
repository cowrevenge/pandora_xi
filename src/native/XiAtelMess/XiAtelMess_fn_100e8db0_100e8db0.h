/* XiAtelMess_fn_100e8db0_100e8db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_fn_100e8db0(uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_fn_100e8db0(a0) ((uint32_t)(uintptr_t)XiAtelMess_fn_100e8db0((a0)))
#endif
