/* gcZonePlayTimeGet_100fc770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZonePlayTimeGet(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZonePlayTimeGet(a0, a1) (XI_SP(a1) gcZonePlayTimeGet((uintptr_t)(uintptr_t)(a0)))
#endif
