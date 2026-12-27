/* FsConfig_save_tig_if_dirty_101953d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig_save_tig_if_dirty(struct o_1005e350_v2 *param_1, uint32_t in_edi, uintptr_t *out_eax, struct o_10003710_v50 *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_save_tig_if_dirty(a0, a1, a2, a3, a4) FsConfig_save_tig_if_dirty((struct o_1005e350_v2 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4))
#endif
