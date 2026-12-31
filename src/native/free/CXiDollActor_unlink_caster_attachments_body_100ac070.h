/* CXiDollActor_unlink_caster_attachments_body_100ac070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiDollActor_unlink_caster_attachments_body(uint32_t pnx_entry, struct o_100ac070_1 *self, struct o_100ac070_2 *arg1, uint32_t in_eax, uintptr_t in_esi, struct o_100ac070_1 *machine_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiDollActor_unlink_caster_attachments_body(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CXiDollActor_unlink_caster_attachments_body(((a0) == 0x100ac07du ? 1u : (a0) == 0x100ac084u ? 2u : (a0) == 0x100ac08bu ? 3u : (a0) == 0x100ac095u ? 4u : (a0) == 0x100ac09eu ? 5u : 0u), (struct o_100ac070_1 *)(uintptr_t)(a1), (struct o_100ac070_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_100ac070_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
#endif
