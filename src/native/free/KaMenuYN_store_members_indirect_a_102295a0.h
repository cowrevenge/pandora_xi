/* KaMenuYN_store_members_indirect_a_102295a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuYN_store_members_indirect_a(struct o_102295a0_0 *self, uint32_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuYN_store_members_indirect_a(a0, a1) KaMenuYN_store_members_indirect_a((struct o_102295a0_0 *)(uintptr_t)(a0), (a1))
#endif
