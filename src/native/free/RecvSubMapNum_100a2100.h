/* RecvSubMapNum_100a2100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvSubMapNum(uintptr_t arg3, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvSubMapNum(a0, a1) RecvSubMapNum((uintptr_t)(uintptr_t)(a0), (a1))
#endif
