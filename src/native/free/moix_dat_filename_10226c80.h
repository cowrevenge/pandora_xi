/* moix_dat_filename_10226c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t moix_dat_filename(struct o_10040220_v766 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define moix_dat_filename(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) moix_dat_filename((struct o_10040220_v766 *)(uintptr_t)(a0))))
#endif
