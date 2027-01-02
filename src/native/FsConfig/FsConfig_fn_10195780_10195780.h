/* FsConfig_fn_10195780_10195780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10195350_t3 *FsConfig_fn_10195780(uint32_t pnx_entry, uintptr_t arg1, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_fn_10195780(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsConfig_fn_10195780(((a0) == 0x1019579eu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
