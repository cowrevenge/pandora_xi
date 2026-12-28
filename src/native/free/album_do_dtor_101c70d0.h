/* album_do_dtor_101c70d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t album_do_dtor(uint32_t pnx_entry, struct x_KzFQuat *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define album_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) album_do_dtor(((a0) == 0x101c70d8u ? 1u : (a0) == 0x101c70ddu ? 2u : (a0) == 0x101c70ebu ? 3u : (a0) == 0x101c70f3u ? 4u : (a0) == 0x101c70fcu ? 5u : (a0) == 0x101c7101u ? 6u : (a0) == 0x101c7126u ? 7u : 0u), (struct x_KzFQuat *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
