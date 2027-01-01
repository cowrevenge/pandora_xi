/* gcZoneProc_step_ntTimeGetSec_100e40a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZoneProc_step_ntTimeGetSec(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneProc_step_ntTimeGetSec(a0) gcZoneProc_step_ntTimeGetSec((uintptr_t *)(uintptr_t)(a0))
#endif
