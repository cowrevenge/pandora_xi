/* gcLoginCharLoadProc_100ee0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcLoginCharLoadProc(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginCharLoadProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) gcLoginCharLoadProc(((a0) == 0x100ee0abu ? 1u : (a0) == 0x100ee0b0u ? 2u : (a0) == 0x100ee0bbu ? 3u : (a0) == 0x100ee0c2u ? 4u : (a0) == 0x100ee0d5u ? 5u : (a0) == 0x100ee0dbu ? 6u : (a0) == 0x100ee0e3u ? 7u : (a0) == 0x100ee0ffu ? 8u : (a0) == 0x100ee101u ? 9u : (a0) == 0x100ee105u ? 10u : (a0) == 0x100ee111u ? 11u : (a0) == 0x100ee118u ? 12u : (a0) == 0x100ee11au ? 13u : (a0) == 0x100ee120u ? 14u : (a0) == 0x100ee12bu ? 15u : (a0) == 0x100ee135u ? 16u : (a0) == 0x100ee13fu ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
