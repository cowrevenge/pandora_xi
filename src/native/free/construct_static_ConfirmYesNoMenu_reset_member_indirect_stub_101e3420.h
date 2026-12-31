/* construct_static_ConfirmYesNoMenu_reset_member_indirect_stub_101e3420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void construct_static_ConfirmYesNoMenu_reset_member_indirect_stub(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define construct_static_ConfirmYesNoMenu_reset_member_indirect_stub(a0, a1) construct_static_ConfirmYesNoMenu_reset_member_indirect_stub((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
