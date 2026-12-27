/* KzOSM_KzOSM_read_members_10029d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzOSM_KzOSM_read_members(struct o_10029d20_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_KzOSM_read_members(a0, a1) KzOSM_KzOSM_read_members((struct o_10029d20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
