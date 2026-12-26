/* call_XiActor_set_model_id_mark_dirty_stub_1008cd10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void call_XiActor_set_model_id_mark_dirty_stub(uint32_t in_eax, struct o_1008cce0_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_XiActor_set_model_id_mark_dirty_stub(a0, a1, a2) call_XiActor_set_model_id_mark_dirty_stub((a0), (struct o_1008cce0_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
