/* DmsgText_GetEntryPtr_10257510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_GetEntryPtr(uint32_t pnx_entry, struct o_10257510_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_GetEntryPtr(((a0) == 0x10257518u ? 1u : (a0) == 0x1025751bu ? 2u : (a0) == 0x10257528u ? 3u : (a0) == 0x1025752bu ? 4u : (a0) == 0x10257533u ? 5u : (a0) == 0x10257536u ? 6u : (a0) == 0x10257542u ? 7u : (a0) == 0x10257545u ? 8u : 0u), (struct o_10257510_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
