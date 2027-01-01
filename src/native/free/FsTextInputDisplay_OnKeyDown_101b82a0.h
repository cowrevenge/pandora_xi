/* FsTextInputDisplay_OnKeyDown_101b82a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsTextInputDisplay_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputDisplay_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsTextInputDisplay_OnKeyDown(((a0) == 0x101b82b1u ? 1u : (a0) == 0x101b82c0u ? 2u : (a0) == 0x101b82d4u ? 3u : (a0) == 0x101b82e8u ? 4u : (a0) == 0x101b82fcu ? 5u : (a0) == 0x101b8310u ? 6u : (a0) == 0x101b8324u ? 7u : (a0) == 0x101b8338u ? 8u : (a0) == 0x101b834cu ? 9u : (a0) == 0x101b8361u ? 10u : (a0) == 0x101b8369u ? 11u : (a0) == 0x101b8377u ? 12u : (a0) == 0x101b8388u ? 13u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
