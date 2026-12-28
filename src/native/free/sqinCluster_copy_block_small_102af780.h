/* sqinCluster_copy_block_small_102af780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqinCluster_copy_block_small(struct o_102af780_0 *arg1, uint32_t arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqinCluster_copy_block_small(a0, a1, a2) ((uint32_t)(uintptr_t)sqinCluster_copy_block_small((struct o_102af780_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif
