/* sqParserReadNumber_inner_step_102afe70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqParserReadNumber_inner_step(struct o_102afe70_0 *arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqParserReadNumber_inner_step(a0, a1) sqParserReadNumber_inner_step((struct o_102afe70_0 *)(uintptr_t)(a0), (a1))
#endif
