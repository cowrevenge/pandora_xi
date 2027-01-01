/* FFMsg_do_pol_viewer_api_slot_e64_100f3e20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_do_pol_viewer_api_slot_e64(uint32_t pnx_entry, struct o_100f3e20_1 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, struct o_100f3e20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_do_pol_viewer_api_slot_e64(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FFMsg_do_pol_viewer_api_slot_e64(((a0) == 0x100f3e30u ? 1u : (a0) == 0x100f3e37u ? 2u : (a0) == 0x100f3e40u ? 3u : (a0) == 0x100f3e4eu ? 4u : (a0) == 0x100f3e60u ? 5u : (a0) == 0x100f3e6au ? 6u : (a0) == 0x100f3e7au ? 7u : (a0) == 0x100f3e80u ? 8u : (a0) == 0x100f3e87u ? 9u : (a0) == 0x100f3e90u ? 10u : (a0) == 0x100f3e92u ? 11u : (a0) == 0x100f3ea2u ? 12u : (a0) == 0x100f3eb0u ? 13u : (a0) == 0x100f3eb5u ? 14u : (a0) == 0x100f3ecbu ? 15u : (a0) == 0x100f3ed5u ? 16u : (a0) == 0x100f3edbu ? 17u : (a0) == 0x100f3ee8u ? 18u : (a0) == 0x100f3ef1u ? 19u : 0u), (struct o_100f3e20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_100f3e20_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
