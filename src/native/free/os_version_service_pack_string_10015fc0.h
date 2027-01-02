/* os_version_service_pack_string_10015fc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t os_version_service_pack_string(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_edi, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define os_version_service_pack_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) os_version_service_pack_string(((a0) == 0x10015ff1u ? 1u : (a0) == 0x10016000u ? 2u : (a0) == 0x10016009u ? 3u : (a0) == 0x1001600fu ? 4u : (a0) == 0x1001601eu ? 5u : (a0) == 0x10016027u ? 6u : (a0) == 0x1001602cu ? 7u : (a0) == 0x1001603bu ? 8u : (a0) == 0x10016044u ? 9u : (a0) == 0x10016046u ? 10u : (a0) == 0x10016055u ? 11u : (a0) == 0x1001605eu ? 12u : (a0) == 0x10016060u ? 13u : (a0) == 0x1001609cu ? 14u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
