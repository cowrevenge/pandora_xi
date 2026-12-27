/* nt_game_shutdown_if_running_100d9a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t nt_game_shutdown_if_running(uint8_t *self, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_game_shutdown_if_running(a0, a1, a2, a3, a4) (XI_SP(a2) nt_game_shutdown_if_running((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
