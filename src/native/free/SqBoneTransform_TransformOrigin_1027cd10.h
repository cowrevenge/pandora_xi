/* SqBoneTransform_TransformOrigin_1027cd10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqBoneTransform_TransformOrigin(uint32_t pnx_entry, struct o_10278eb0_v331 *arg_0x4, struct o_1024e000_v146 *arg_0x8, uintptr_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqBoneTransform_TransformOrigin(a0, a1, a2, a3, a4) (XI_SP(a1) SqBoneTransform_TransformOrigin(((a0) == 0x1027cd44u ? 1u : 0u), (struct o_10278eb0_v331 *)(uintptr_t)(a2), (struct o_1024e000_v146 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif
