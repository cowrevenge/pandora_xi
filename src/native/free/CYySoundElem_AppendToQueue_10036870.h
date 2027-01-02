/* CYySoundElem_AppendToQueue_10036870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYySoundElem_AppendToQueue(struct o_1000b460_v72 **param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYySoundElem_AppendToQueue(a0) CYySoundElem_AppendToQueue((struct o_1000b460_v72 **)(uintptr_t)(a0))
#endif
