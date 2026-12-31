/* evb_build_record_dir_path_10004dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void evb_build_record_dir_path(struct o_10001e70_v183 *param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define evb_build_record_dir_path(a0, a1) (XI_SP(a1) evb_build_record_dir_path((struct o_10001e70_v183 *)(uintptr_t)(a0)))
#endif
