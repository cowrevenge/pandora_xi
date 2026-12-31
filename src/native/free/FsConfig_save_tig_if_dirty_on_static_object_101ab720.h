/* FsConfig_save_tig_if_dirty_on_static_object_101ab720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig_save_tig_if_dirty_on_static_object(uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_save_tig_if_dirty_on_static_object(a0, a1, a2) (XI_SP(a1) FsConfig_save_tig_if_dirty_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
