/* CTkMenuWind_find_shortcut_key_101403a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuWind_find_shortcut_key(uint32_t arg1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuWind_find_shortcut_key(a0, a1) ((uint32_t)(uintptr_t)CTkMenuWind_find_shortcut_key((a0), (a1)))
#endif
