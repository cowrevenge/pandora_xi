/* recv_0x0E6_ballista_inner_step_100a23a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t recv_0x0E6_ballista_inner_step(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ecx, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x0E6_ballista_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)recv_0x0E6_ballista_inner_step(((a0) == 0x100a2447u ? 1u : (a0) == 0x100a2458u ? 2u : (a0) == 0x100a2477u ? 3u : (a0) == 0x100a2481u ? 4u : (a0) == 0x100a24aau ? 5u : (a0) == 0x100a24afu ? 6u : (a0) == 0x100a24bau ? 7u : (a0) == 0x100a24ddu ? 8u : (a0) == 0x100a24f6u ? 9u : (a0) == 0x100a24fau ? 10u : (a0) == 0x100a24fdu ? 11u : (a0) == 0x100a2528u ? 12u : (a0) == 0x100a252du ? 13u : (a0) == 0x100a2532u ? 14u : (a0) == 0x100a2539u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10)))
#endif
