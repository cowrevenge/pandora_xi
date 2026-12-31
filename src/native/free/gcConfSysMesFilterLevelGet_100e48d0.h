/* gcConfSysMesFilterLevelGet_100e48d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcConfSysMesFilterLevelGet(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcConfSysMesFilterLevelGet() ((uint32_t)(uintptr_t)gcConfSysMesFilterLevelGet())
#endif
