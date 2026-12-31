/* CTkDrawCtrlCursol_ShapeInit_10119e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkDrawCtrlCursol_ShapeInit(struct o_10119e70_0 *self, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawCtrlCursol_ShapeInit(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkDrawCtrlCursol_ShapeInit((struct o_10119e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
#endif
