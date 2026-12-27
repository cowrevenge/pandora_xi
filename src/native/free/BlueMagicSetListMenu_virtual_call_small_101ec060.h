/* BlueMagicSetListMenu_virtual_call_small_101ec060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void BlueMagicSetListMenu_virtual_call_small(struct o_101ec060_0 *param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BlueMagicSetListMenu_virtual_call_small(a0, a1, a2) BlueMagicSetListMenu_virtual_call_small((struct o_101ec060_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
