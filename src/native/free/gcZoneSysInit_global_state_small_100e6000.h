/* gcZoneSysInit_global_state_small_100e6000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcZoneSysInit_global_state_small(uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneSysInit_global_state_small(a0) ((uint32_t)(uintptr_t)gcZoneSysInit_global_state_small((uintptr_t *)(uintptr_t)(a0)))
#endif
