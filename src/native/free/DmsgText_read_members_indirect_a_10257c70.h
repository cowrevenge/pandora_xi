/* DmsgText_read_members_indirect_a_10257c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_read_members_indirect_a(struct o_10005a40_v6916 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_read_members_indirect_a(a0) DmsgText_read_members_indirect_a((struct o_10005a40_v6916 *)(uintptr_t)(a0))
#endif
