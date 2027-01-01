/* fclose_do_mdlview_printf_to_output_inner_step_102a8930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fclose_do_mdlview_printf_to_output_inner_step(uintptr_t self, struct o_10004f10_18 *arg1, uint32_t arg2, uintptr_t in_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fclose_do_mdlview_printf_to_output_inner_step(a0, a1, a2, a3) fclose_do_mdlview_printf_to_output_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
