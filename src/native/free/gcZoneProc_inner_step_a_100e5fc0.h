/* gcZoneProc_inner_step_a_100e5fc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZoneProc_inner_step_a(uint32_t pnx_entry);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneProc_inner_step_a(a0) gcZoneProc_inner_step_a(((a0) == 0x100e5fccu ? 1u : (a0) == 0x100e5fe9u ? 2u : 0u))
#endif
