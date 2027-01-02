/* sqmoChannelReadSQO_copy_block_small_10296410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqmoChannelReadSQO_copy_block_small(struct o_10001520_v178 *dest, struct o_10001520_v178 *src, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoChannelReadSQO_copy_block_small(a0, a1, a2) sqmoChannelReadSQO_copy_block_small((struct o_10001520_v178 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2))
#endif
