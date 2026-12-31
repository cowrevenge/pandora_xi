/* png_set_crc_action_native_102be224 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_set_crc_action_native(uint32_t pnx_entry, struct o_102be224_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_crc_action_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) png_set_crc_action_native(((a0) == 0x102be231u ? 1u : (a0) == 0x102be234u ? 2u : (a0) == 0x102be237u ? 3u : (a0) == 0x102be23au ? 4u : (a0) == 0x102be23cu ? 5u : (a0) == 0x102be242u ? 6u : (a0) == 0x102be250u ? 7u : (a0) == 0x102be25bu ? 8u : (a0) == 0x102be25du ? 9u : (a0) == 0x102be261u ? 10u : (a0) == 0x102be268u ? 11u : (a0) == 0x102be26cu ? 12u : (a0) == 0x102be26fu ? 13u : (a0) == 0x102be272u ? 14u : (a0) == 0x102be278u ? 15u : (a0) == 0x102be27eu ? 16u : (a0) == 0x102be289u ? 17u : (a0) == 0x102be292u ? 18u : (a0) == 0x102be295u ? 19u : 0u), (struct o_102be224_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
