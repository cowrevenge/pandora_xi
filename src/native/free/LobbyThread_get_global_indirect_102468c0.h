/* LobbyThread_get_global_indirect_102468c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyThread_get_global_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_get_global_indirect(a0) LobbyThread_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
