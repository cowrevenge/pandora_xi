/* RecvGmScitem_forward_helper_100ae390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t RecvGmScitem_forward_helper(uintptr_t param, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvGmScitem_forward_helper(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) RecvGmScitem_forward_helper((uintptr_t)(uintptr_t)(a0), (a2))))
#endif
