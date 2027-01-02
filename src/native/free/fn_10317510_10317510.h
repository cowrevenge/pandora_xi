/* fn_10317510_10317510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10317510(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *in_ecx, uintptr_t *in_edi, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t machine_edx, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10317510(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)fn_10317510(((a0) == 0x1031751du ? 1u : (a0) == 0x10317524u ? 2u : (a0) == 0x1031752cu ? 3u : (a0) == 0x10317544u ? 4u : (a0) == 0x1031754bu ? 5u : (a0) == 0x1031754fu ? 6u : (a0) == 0x10317556u ? 7u : (a0) == 0x1031755du ? 8u : (a0) == 0x1031755fu ? 9u : (a0) == 0x10317564u ? 10u : (a0) == 0x10317569u ? 11u : (a0) == 0x1031756eu ? 12u : (a0) == 0x10317571u ? 13u : (a0) == 0x1031757du ? 14u : (a0) == 0x10317584u ? 15u : (a0) == 0x1031758fu ? 16u : (a0) == 0x10317591u ? 17u : (a0) == 0x10317596u ? 18u : (a0) == 0x103175b0u ? 19u : (a0) == 0x103175b4u ? 20u : (a0) == 0x103175b8u ? 21u : (a0) == 0x103175c0u ? 22u : (a0) == 0x103175c8u ? 23u : (a0) == 0x103175cau ? 24u : (a0) == 0x103175d2u ? 25u : (a0) == 0x103175dfu ? 26u : (a0) == 0x103175e8u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
#endif
