/* player_get_search_comment_kind_100fc9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void player_get_search_comment_kind(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_get_search_comment_kind(a0) player_get_search_comment_kind((uintptr_t *)(uintptr_t)(a0))
#endif
