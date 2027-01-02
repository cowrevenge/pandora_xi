/* sqgxShapeBegin_do_M4fTranspose_10297400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxShapeBegin_do_M4fTranspose(uint32_t pnx_entry, uintptr_t in_fswx, struct o_10297400_3 *arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxShapeBegin_do_M4fTranspose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a2) sqgxShapeBegin_do_M4fTranspose(((a0) == 0x10297455u ? 1u : (a0) == 0x1029746fu ? 2u : (a0) == 0x10297489u ? 3u : (a0) == 0x1029749bu ? 4u : (a0) == 0x102974b5u ? 5u : (a0) == 0x102974cfu ? 6u : (a0) == 0x102974e6u ? 7u : (a0) == 0x10297504u ? 8u : (a0) == 0x1029750cu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10297400_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
