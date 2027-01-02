/* RecvDebufPrint_1009f960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvDebufPrint(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvDebufPrint(a0) RecvDebufPrint((uintptr_t)(uintptr_t)(a0))
#endif
