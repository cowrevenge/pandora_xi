/* recv_compare_routine_101526b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t recv_compare_routine(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_compare_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) recv_compare_routine(((a0) == 0x101526bau ? 1u : (a0) == 0x101526bdu ? 2u : (a0) == 0x101526c5u ? 3u : (a0) == 0x101526cdu ? 4u : (a0) == 0x101526d0u ? 5u : (a0) == 0x101526d8u ? 6u : (a0) == 0x101526deu ? 7u : (a0) == 0x101526e5u ? 8u : (a0) == 0x101526efu ? 9u : (a0) == 0x101526f3u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
