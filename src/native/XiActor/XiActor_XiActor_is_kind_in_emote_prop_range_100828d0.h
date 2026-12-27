/* XiActor_XiActor_is_kind_in_emote_prop_range_100828d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_XiActor_is_kind_in_emote_prop_range(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_is_kind_in_emote_prop_range(a0, a1) XiActor_XiActor_is_kind_in_emote_prop_range((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
