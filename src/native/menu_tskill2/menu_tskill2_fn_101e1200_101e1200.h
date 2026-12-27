/* menu_tskill2_fn_101e1200_101e1200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_tskill2_fn_101e1200(struct o_101e1200_0 *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_tskill2_fn_101e1200(a0, a1) ((uint32_t)(uintptr_t)menu_tskill2_fn_101e1200((struct o_101e1200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
