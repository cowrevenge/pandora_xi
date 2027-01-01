/* album_photo_write_and_remove_old_101c73d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t album_photo_write_and_remove_old(uint32_t pnx_entry, struct o_101c73d0_1 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_101c73d0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define album_photo_write_and_remove_old(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) album_photo_write_and_remove_old(((a0) == 0x101c73dfu ? 1u : (a0) == 0x101c73edu ? 2u : (a0) == 0x101c7403u ? 3u : (a0) == 0x101c7411u ? 4u : (a0) == 0x101c7461u ? 5u : (a0) == 0x101c746fu ? 6u : (a0) == 0x101c7488u ? 7u : (a0) == 0x101c74a4u ? 8u : 0u), (struct o_101c73d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_101c73d0_1 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
