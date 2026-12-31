/* DmsgCodeNode_store_members_indirect_10259ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgCodeNode_store_members_indirect(uintptr_t *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgCodeNode_store_members_indirect(a0, a1) DmsgCodeNode_store_members_indirect((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
