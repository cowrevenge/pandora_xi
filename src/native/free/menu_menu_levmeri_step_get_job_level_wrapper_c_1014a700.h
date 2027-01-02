/* menu_menu_levmeri_step_get_job_level_wrapper_c_1014a700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_menu_levmeri_step_get_job_level_wrapper_c(struct o_1014a700_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_menu_levmeri_step_get_job_level_wrapper_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) menu_menu_levmeri_step_get_job_level_wrapper_c((struct o_1014a700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
