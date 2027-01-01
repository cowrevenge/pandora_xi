/* CBasePin_NonDelegatingRelease_10262660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBasePin_NonDelegatingRelease(uint32_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_NonDelegatingRelease(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CBasePin_NonDelegatingRelease((a0), (uintptr_t)(uintptr_t)(a2))))
#endif
