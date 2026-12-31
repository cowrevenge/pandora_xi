/* SetWalkOffCallBack_100a8c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SetWalkOffCallBack(uint32_t pnx_entry, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SetWalkOffCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SetWalkOffCallBack(((a0) == 0x100a8c2eu ? 1u : (a0) == 0x100a8c3au ? 2u : 0u), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
