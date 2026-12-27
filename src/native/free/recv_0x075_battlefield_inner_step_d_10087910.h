/* recv_0x075_battlefield_inner_step_d_10087910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x075_battlefield_inner_step_d(uintptr_t eax_in);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x075_battlefield_inner_step_d(a0) recv_0x075_battlefield_inner_step_d((uintptr_t)(uintptr_t)(a0))
#endif
