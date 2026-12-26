/* game_read_members_indirect_10144660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_read_members_indirect(struct o_10144660_0 *param, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_read_members_indirect(a0, a1) game_read_members_indirect((struct o_10144660_0 *)(uintptr_t)(a0), (a1))
#endif
