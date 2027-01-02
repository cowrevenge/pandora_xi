/* sound_command_set_master_volume_1024b940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sound_command_set_master_volume(struct o_10005a40_v6146 *arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_command_set_master_volume(a0, a1) ((uint32_t)(uintptr_t)sound_command_set_master_volume((struct o_10005a40_v6146 *)(uintptr_t)(a0), (a1)))
#endif
