/* cmdf_COM_EMOTE_ACTION_common_1007ff30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cmdf_COM_EMOTE_ACTION_common(uintptr_t in_df, struct x_menu_conf1 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmdf_COM_EMOTE_ACTION_common(a0, a1, a2) ((uint32_t)(uintptr_t)cmdf_COM_EMOTE_ACTION_common((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a2)))
#endif
