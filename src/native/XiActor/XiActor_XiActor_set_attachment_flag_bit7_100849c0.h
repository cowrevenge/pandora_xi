/* XiActor_XiActor_set_attachment_flag_bit7_100849c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_XiActor_set_attachment_flag_bit7(struct o_100849c0_0 *param_1, uint32_t param_2, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_set_attachment_flag_bit7(a0, a1, a2) XiActor_XiActor_set_attachment_flag_bit7((struct o_100849c0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
