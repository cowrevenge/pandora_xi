/* FsTextInput_FsTextInput_ime_close_candidate_list_101b3a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsTextInput_FsTextInput_ime_close_candidate_list(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_FsTextInput_ime_close_candidate_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) FsTextInput_FsTextInput_ime_close_candidate_list(((a0) == 0x101b3a32u ? 1u : (a0) == 0x101b3a4cu ? 2u : (a0) == 0x101b3a5eu ? 3u : (a0) == 0x101b3a74u ? 4u : (a0) == 0x101b3abau ? 5u : (a0) == 0x101b3acau ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
