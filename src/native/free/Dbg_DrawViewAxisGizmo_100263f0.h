/* Dbg_DrawViewAxisGizmo_100263f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Dbg_DrawViewAxisGizmo(uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Dbg_DrawViewAxisGizmo(a0, a1, a2) (XI_SP(a0) Dbg_DrawViewAxisGizmo((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
