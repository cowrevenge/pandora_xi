/* CEnumPins_AddRef_10261d80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CEnumPins_AddRef(void *self, uint32_t in_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_AddRef(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CEnumPins_AddRef((void *)(uintptr_t)(a0), (a1), (a3))))
#endif
