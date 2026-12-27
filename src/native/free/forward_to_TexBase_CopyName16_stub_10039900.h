/* forward_to_TexBase_CopyName16_stub_10039900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t forward_to_TexBase_CopyName16_stub(struct o_1001e3f0_0 *self, struct x_menu_conf1 *param2, uint32_t ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_TexBase_CopyName16_stub(a0, a1, a2, a3) forward_to_TexBase_CopyName16_stub((struct o_1001e3f0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
