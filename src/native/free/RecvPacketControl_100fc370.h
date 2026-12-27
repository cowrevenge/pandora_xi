/* RecvPacketControl_100fc370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvPacketControl(uint32_t arg1, uintptr_t arg2, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvPacketControl(a0, a1, a2) RecvPacketControl((a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
