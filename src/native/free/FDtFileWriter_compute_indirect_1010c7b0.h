/* FDtFileWriter_compute_indirect_1010c7b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtFileWriter_compute_indirect(struct o_1000d950_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtFileWriter_compute_indirect(a0) ((uint32_t)(uintptr_t)FDtFileWriter_compute_indirect((struct o_1000d950_0 *)(uintptr_t)(a0)))
#endif
