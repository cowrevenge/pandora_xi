/* evb_build_record_dir_path_10004dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void evb_build_record_dir_path(uintptr_t param, uintptr_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define evb_build_record_dir_path(a0, a1, a2) (XI_SP(a1) evb_build_record_dir_path((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
#endif
