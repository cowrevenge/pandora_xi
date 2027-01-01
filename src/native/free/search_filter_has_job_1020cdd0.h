/* search_filter_has_job_1020cdd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t search_filter_has_job(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define search_filter_has_job() ((uint32_t)(uintptr_t)search_filter_has_job())
#endif
