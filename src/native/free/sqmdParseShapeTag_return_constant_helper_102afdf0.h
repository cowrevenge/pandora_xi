/* sqmdParseShapeTag_return_constant_helper_102afdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdParseShapeTag_return_constant_helper(struct o_109aeac8 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdParseShapeTag_return_constant_helper(a0) sqmdParseShapeTag_return_constant_helper((struct o_109aeac8 **)(uintptr_t)(a0))
#endif
