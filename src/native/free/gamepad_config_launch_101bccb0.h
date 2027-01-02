/* gamepad_config_launch_101bccb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gamepad_config_launch(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gamepad_config_launch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) gamepad_config_launch(((a0) == 0x101bccfdu ? 1u : (a0) == 0x101bcd01u ? 2u : (a0) == 0x101bcd10u ? 3u : (a0) == 0x101bcd39u ? 4u : (a0) == 0x101bcd3du ? 5u : (a0) == 0x101bcd45u ? 6u : (a0) == 0x101bcd4cu ? 7u : (a0) == 0x101bcd5bu ? 8u : (a0) == 0x101bcd7au ? 9u : (a0) == 0x101bcdafu ? 10u : (a0) == 0x101bcdd5u ? 11u : (a0) == 0x101bcdd9u ? 12u : (a0) == 0x101bcdddu ? 13u : (a0) == 0x101bcde4u ? 14u : (a0) == 0x101bcdf3u ? 15u : (a0) == 0x101bce00u ? 16u : (a0) == 0x101bce07u ? 17u : (a0) == 0x101bce11u ? 18u : (a0) == 0x101bce18u ? 19u : (a0) == 0x101bce1cu ? 20u : (a0) == 0x101bce23u ? 21u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
