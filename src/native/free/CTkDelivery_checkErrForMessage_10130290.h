/* CTkDelivery_checkErrForMessage_10130290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkDelivery_checkErrForMessage(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_checkErrForMessage(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkDelivery_checkErrForMessage(((a0) == 0x1013029au ? 1u : (a0) == 0x101302a6u ? 2u : (a0) == 0x101302b5u ? 3u : (a0) == 0x101302c2u ? 4u : (a0) == 0x101302cfu ? 5u : (a0) == 0x101302dcu ? 6u : (a0) == 0x101302e9u ? 7u : (a0) == 0x101302f6u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
