/* TargetMenuSubH_get_member_10156c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubH_get_member(struct o_1010b4a0_v220 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubH_get_member(a0, a1) TargetMenuSubH_get_member((struct o_1010b4a0_v220 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
