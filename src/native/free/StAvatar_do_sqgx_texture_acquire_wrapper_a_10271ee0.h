/* StAvatar_do_sqgx_texture_acquire_wrapper_a_10271ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_do_sqgx_texture_acquire_wrapper_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_do_sqgx_texture_acquire_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StAvatar_do_sqgx_texture_acquire_wrapper_a(((a0) == 0x10271eedu ? 1u : (a0) == 0x10271ef8u ? 2u : (a0) == 0x10271f08u ? 3u : (a0) == 0x10271f0du ? 4u : (a0) == 0x10271f1au ? 5u : (a0) == 0x10271f2bu ? 6u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
