/* item_name_cache_expire_101eff80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_name_cache_expire(uint32_t param_1, uintptr_t in_eax, struct x_menu_lnowin *in_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_name_cache_expire(a0, a1, a2, a3) item_name_cache_expire((a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_lnowin *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
