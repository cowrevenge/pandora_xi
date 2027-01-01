/* mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t mdlview_do_fwrite_step_sqop_do_ReturnZero(struct o_10289d80_0 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mdlview_do_fwrite_step_sqop_do_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) mdlview_do_fwrite_step_sqop_do_ReturnZero((struct o_10289d80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
