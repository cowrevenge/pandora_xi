/* nt_tcp_set_debug_level_1026a8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void nt_tcp_set_debug_level(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_tcp_set_debug_level(a0) nt_tcp_set_debug_level((uintptr_t)(uintptr_t)(a0))
#endif
