/* gcChrBindProc_100eee90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcChrBindProc(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcChrBindProc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) gcChrBindProc(((a0) == 0x100eeea0u ? 1u : (a0) == 0x100eeea7u ? 2u : (a0) == 0x100eeeccu ? 3u : (a0) == 0x100eeed7u ? 4u : (a0) == 0x100eeef0u ? 5u : (a0) == 0x100eeef2u ? 6u : (a0) == 0x100eef03u ? 7u : (a0) == 0x100eef24u ? 8u : (a0) == 0x100eef2fu ? 9u : (a0) == 0x100eef47u ? 10u : (a0) == 0x100eef49u ? 11u : (a0) == 0x100eef5au ? 12u : (a0) == 0x100eef5cu ? 13u : (a0) == 0x100eef60u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
