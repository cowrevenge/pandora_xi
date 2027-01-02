/* recv_0x05C_pendingnum_100a00f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x05C_pendingnum(uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x05C_pendingnum(a0, a1) recv_0x05C_pendingnum((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
