/* SqshCurves_in_file_sqshCurves_102add50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqshCurves_in_file_sqshCurves(struct o_102add50_0 *arg0, uintptr_t arg1, uint32_t arg2, struct o_102add50_3 *arg3, uintptr_t *out_eax, uint32_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshCurves_in_file_sqshCurves(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) SqshCurves_in_file_sqshCurves((struct o_102add50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102add50_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (a6))))
#endif
