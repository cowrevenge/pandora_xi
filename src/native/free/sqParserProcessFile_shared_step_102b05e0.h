/* sqParserProcessFile_shared_step_102b05e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqParserProcessFile_shared_step(uint8_t *arg1, uint32_t arg2, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqParserProcessFile_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)sqParserProcessFile_shared_step((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
#endif
