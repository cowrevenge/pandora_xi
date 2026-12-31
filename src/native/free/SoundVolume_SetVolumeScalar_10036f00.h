/* SoundVolume_SetVolumeScalar_10036f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SoundVolume_SetVolumeScalar(struct o_100363b0_v12 *self, uintptr_t arg2, uint32_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SoundVolume_SetVolumeScalar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SoundVolume_SetVolumeScalar((struct o_100363b0_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
