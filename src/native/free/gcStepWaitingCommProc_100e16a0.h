/* gcStepWaitingCommProc_100e16a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcStepWaitingCommProc(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcStepWaitingCommProc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcStepWaitingCommProc(((a0) == 0x100e16a8u ? 1u : (a0) == 0x100e16b5u ? 2u : (a0) == 0x100e16bcu ? 3u : (a0) == 0x100e16c4u ? 4u : (a0) == 0x100e16ceu ? 5u : (a0) == 0x100e16d0u ? 6u : (a0) == 0x100e16d3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
