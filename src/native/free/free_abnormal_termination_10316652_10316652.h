/* free_abnormal_termination_10316652_10316652 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_abnormal_termination_10316652(uintptr_t in_edx, struct o_10316652_v3 **in_fs_base, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_abnormal_termination_10316652(a0, a1, a2) free_abnormal_termination_10316652((uintptr_t)(uintptr_t)(a0), (struct o_10316652_v3 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
