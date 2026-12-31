/* free_old_sbh_release_region_1031c89a_1031c89a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_old_sbh_release_region_1031c89a(void *self, struct o_1031c89a_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_old_sbh_release_region_1031c89a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) free_old_sbh_release_region_1031c89a((void *)(uintptr_t)(a0), (struct o_1031c89a_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
