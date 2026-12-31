/* CEnumPins_Clone_eh_unwind_10327a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumPins_Clone_eh_unwind(struct o_100030c0_v14 *ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_Clone_eh_unwind(a0, a1) (XI_SP(a1) CEnumPins_Clone_eh_unwind((struct o_100030c0_v14 *)(uintptr_t)(a0)))
#endif
