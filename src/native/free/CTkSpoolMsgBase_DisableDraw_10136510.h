/* CTkSpoolMsgBase_DisableDraw_10136510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkSpoolMsgBase_DisableDraw(struct o_10136510_0 *self, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkSpoolMsgBase_DisableDraw(a0, a1, a2) (XI_SP(a2) CTkSpoolMsgBase_DisableDraw((struct o_10136510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
