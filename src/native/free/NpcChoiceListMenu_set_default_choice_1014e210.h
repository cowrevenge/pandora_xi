/* NpcChoiceListMenu_set_default_choice_1014e210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NpcChoiceListMenu_set_default_choice(struct o_1014e210_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NpcChoiceListMenu_set_default_choice(a0, a1) NpcChoiceListMenu_set_default_choice((struct o_1014e210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
