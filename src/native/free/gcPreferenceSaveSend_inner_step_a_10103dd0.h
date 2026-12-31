/* gcPreferenceSaveSend_inner_step_a_10103dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcPreferenceSaveSend_inner_step_a(uintptr_t unused_arg0, uintptr_t value, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPreferenceSaveSend_inner_step_a(a0, a1, a2) gcPreferenceSaveSend_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
