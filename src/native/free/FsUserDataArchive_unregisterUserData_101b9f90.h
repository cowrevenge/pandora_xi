/* FsUserDataArchive_unregisterUserData_101b9f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsUserDataArchive_unregisterUserData(uint32_t pnx_entry, struct o_101b9f90_1 *self, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsUserDataArchive_unregisterUserData(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsUserDataArchive_unregisterUserData(((a0) == 0x101b9f9au ? 1u : (a0) == 0x101b9f9eu ? 2u : (a0) == 0x101b9fa6u ? 3u : (a0) == 0x101b9fb2u ? 4u : (a0) == 0x101b9fb8u ? 5u : (a0) == 0x101b9fbcu ? 6u : (a0) == 0x101b9fd6u ? 7u : 0u), (struct o_101b9f90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
