/* CBaseOutputPin_BeginFlush_10263290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseOutputPin_BeginFlush(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseOutputPin_BeginFlush(a0) CBaseOutputPin_BeginFlush((uintptr_t *)(uintptr_t)(a0))
#endif
