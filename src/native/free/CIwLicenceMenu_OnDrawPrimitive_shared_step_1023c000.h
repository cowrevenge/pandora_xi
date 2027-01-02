/* CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwLicenceMenu_OnDrawPrimitive_shared_step(struct o_10004f10_18 *arg1, struct o_1023c000_1 *arg2, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwLicenceMenu_OnDrawPrimitive_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwLicenceMenu_OnDrawPrimitive_shared_step((struct o_10004f10_18 *)(uintptr_t)(a0), (struct o_1023c000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
#endif
