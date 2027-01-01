/* chasmLinkAdd_compute_helper_1027e160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void chasmLinkAdd_compute_helper(struct o_100057d0_v234 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define chasmLinkAdd_compute_helper(a0, a1) chasmLinkAdd_compute_helper((struct o_100057d0_v234 *)(uintptr_t)(a0), (a1))
#endif
