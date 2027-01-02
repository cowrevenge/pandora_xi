/* FsWordEntry_read_members_indirect_101bc7a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsWordEntry_read_members_indirect(struct o_10005a40_v6916 *self, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordEntry_read_members_indirect(a0, a1) FsWordEntry_read_members_indirect((struct o_10005a40_v6916 *)(uintptr_t)(a0), (a1))
#endif
