/* gcZoneProc_return_true_helper_a_100e8b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcZoneProc_return_true_helper_a(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneProc_return_true_helper_a(a0) gcZoneProc_return_true_helper_a((uintptr_t *)(uintptr_t)(a0))
#endif
