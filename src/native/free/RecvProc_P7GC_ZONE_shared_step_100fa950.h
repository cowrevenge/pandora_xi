/* RecvProc_P7GC_ZONE_shared_step_100fa950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvProc_P7GC_ZONE_shared_step(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uintptr_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvProc_P7GC_ZONE_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) RecvProc_P7GC_ZONE_shared_step(((a0) == 0x100fa959u ? 1u : (a0) == 0x100fa97du ? 2u : (a0) == 0x100fa986u ? 3u : (a0) == 0x100fa990u ? 4u : (a0) == 0x100fa992u ? 5u : (a0) == 0x100fa99cu ? 6u : (a0) == 0x100fa9a2u ? 7u : (a0) == 0x100fa9a3u ? 8u : (a0) == 0x100fa9b1u ? 9u : (a0) == 0x100fa9b7u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
#endif
