/* gcZonePosSet_100fc0f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZonePosSet(uintptr_t arg1, float arg_0x8, float arg_0xc, float arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZonePosSet(a0, a1, a2, a3, a4) gcZonePosSet((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4))
#endif
