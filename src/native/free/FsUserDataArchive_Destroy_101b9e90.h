/* FsUserDataArchive_Destroy_101b9e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsUserDataArchive_Destroy(uint32_t pnx_entry, struct o_100108b0_v517 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsUserDataArchive_Destroy(a0, a1, a2) (XI_SP(a2) FsUserDataArchive_Destroy(((a0) == 0x101b9e9du ? 1u : (a0) == 0x101b9ea1u ? 2u : (a0) == 0x101b9ea7u ? 3u : (a0) == 0x101b9eb1u ? 4u : 0u), (struct o_100108b0_v517 *)(uintptr_t)(a1)))
#endif
