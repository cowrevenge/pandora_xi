/* gcZoneProc_step_transition_inner_step_10103700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcZoneProc_step_transition_inner_step(struct o_10103700_0 *global, uint32_t *param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneProc_step_transition_inner_step(a0, a1) gcZoneProc_step_transition_inner_step((struct o_10103700_0 *)(uintptr_t)(a0), (a1))
#endif
