/* RecvProc_P7GC_ZONE_shared_step_a_100dd570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvProc_P7GC_ZONE_shared_step_a(uintptr_t obj);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvProc_P7GC_ZONE_shared_step_a(a0) RecvProc_P7GC_ZONE_shared_step_a((uintptr_t)(uintptr_t)(a0))
#endif
