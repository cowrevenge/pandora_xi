/* sqmoMayaChannelDestroy_inner_step_102a4990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMayaChannelDestroy_inner_step(uintptr_t arg_0x4, uint32_t in_ecx, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMayaChannelDestroy_inner_step(a0, a1, a2, a3) (XI_SP(a0) sqmoMayaChannelDestroy_inner_step((uintptr_t)(uintptr_t)(a1), (a2), (a3)))
#endif
