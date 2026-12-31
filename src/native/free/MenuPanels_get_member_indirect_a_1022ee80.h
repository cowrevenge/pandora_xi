/* MenuPanels_get_member_indirect_a_1022ee80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_get_member_indirect_a(struct o_1001d800_v138 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_get_member_indirect_a(a0, a1) MenuPanels_get_member_indirect_a((struct o_1001d800_v138 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
