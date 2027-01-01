/* Acter_clear_frame_tables_10095660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Acter_clear_frame_tables(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_clear_frame_tables() ((uint32_t)(uintptr_t)Acter_clear_frame_tables())
#endif
