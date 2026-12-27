/* CBaseOutputPin_DeliverBeginFlush_102632b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseOutputPin_DeliverBeginFlush(uint32_t pnx_entry, struct o_102632b0_1 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseOutputPin_DeliverBeginFlush(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_DeliverBeginFlush(((a0) == 0x102632b7u ? 1u : (a0) == 0x102632bdu ? 2u : 0u), (struct o_102632b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
