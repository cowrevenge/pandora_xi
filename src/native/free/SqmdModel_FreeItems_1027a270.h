/* SqmdModel_FreeItems_1027a270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqmdModel_FreeItems(uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdModel_FreeItems(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) SqmdModel_FreeItems((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))))
#endif
