/* game_do_gcGuildGetList_shared_step_100eb040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_do_gcGuildGetList_shared_step(uint32_t arg1, uint32_t arg2, struct o_100eaee0_2 *arg3, uint32_t eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_gcGuildGetList_shared_step(a0, a1, a2, a3, a4) game_do_gcGuildGetList_shared_step((a0), (a1), (struct o_100eaee0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
