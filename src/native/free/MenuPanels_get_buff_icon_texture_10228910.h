/* MenuPanels_get_buff_icon_texture_10228910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_get_buff_icon_texture(struct o_10228910_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_get_buff_icon_texture(a0, a1, a2, a3) (XI_SP(a2) MenuPanels_get_buff_icon_texture((struct o_10228910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
