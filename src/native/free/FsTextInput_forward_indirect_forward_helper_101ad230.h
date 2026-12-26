/* FsTextInput_forward_indirect_forward_helper_101ad230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_forward_indirect_forward_helper(struct o_106627f8 **out_eax, struct o_106627f8 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_forward_indirect_forward_helper(a0, a1) FsTextInput_forward_indirect_forward_helper((struct o_106627f8 **)(uintptr_t)(a0), (struct o_106627f8 **)(uintptr_t)(a1))
#endif
