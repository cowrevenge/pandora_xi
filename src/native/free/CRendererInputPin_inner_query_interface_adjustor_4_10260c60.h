/* CRendererInputPin_inner_query_interface_adjustor_4_10260c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CRendererInputPin_inner_query_interface_adjustor_4(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CRendererInputPin_inner_query_interface_adjustor_4(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CRendererInputPin_inner_query_interface_adjustor_4((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4))))
#endif
