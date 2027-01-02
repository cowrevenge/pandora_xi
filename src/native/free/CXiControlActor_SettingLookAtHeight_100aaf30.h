/* CXiControlActor_SettingLookAtHeight_100aaf30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiControlActor_SettingLookAtHeight(uint32_t pnx_entry, struct o_100a79a0_v195 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_SettingLookAtHeight(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CXiControlActor_SettingLookAtHeight(((a0) == 0x100aaf42u ? 1u : 0u), (struct o_100a79a0_v195 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
