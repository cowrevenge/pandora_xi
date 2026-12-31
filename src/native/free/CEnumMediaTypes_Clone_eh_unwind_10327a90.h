/* CEnumMediaTypes_Clone_eh_unwind_10327a90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumMediaTypes_Clone_eh_unwind(struct o_100030c0_v14 *ebp, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumMediaTypes_Clone_eh_unwind(a0, a1, a2) (XI_SP(a1) CEnumMediaTypes_Clone_eh_unwind((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
