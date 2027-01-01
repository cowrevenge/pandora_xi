/* KaMenuYN_store_members_indirect_10229570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuYN_store_members_indirect(struct o_100013c0_t3 *param_1, struct o_100013c0_t3 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuYN_store_members_indirect(a0, a1) KaMenuYN_store_members_indirect((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
#endif
