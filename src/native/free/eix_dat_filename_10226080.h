/* eix_dat_filename_10226080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t eix_dat_filename(struct o_10141c50_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define eix_dat_filename(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) eix_dat_filename((struct o_10141c50_0 *)(uintptr_t)(a0))))
#endif
