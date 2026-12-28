/* FsCandidateMenu_init_items_101b4710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsCandidateMenu_init_items(struct o_101b4710_0 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateMenu_init_items(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FsCandidateMenu_init_items((struct o_101b4710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
